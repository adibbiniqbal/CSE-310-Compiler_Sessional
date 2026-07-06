#ifndef _2205131_SYMBOL_TABLE_HPP_
#define _2205131_SYMBOL_TABLE_HPP_
#include <string>
#include <vector>
using namespace std;

class SymbolInfo
{
private:
    string name, type;
    SymbolInfo *next;
    int val, line;

public:
    SymbolInfo(string &name, string &type, int &line)
    {
        this->name = name;
        this->type = type;
        this->line = line;
        this->val = 0;
        this->next = nullptr;
    }

    ~SymbolInfo()
    {
        if (next != nullptr)
        {
            delete next;
        }
    }

    string getName()
    {
        return name;
    }
    string getType()
    {
        return type;
    }
    SymbolInfo *getNext()
    {
        return next;
    }
    int getVal()
    {
        return val;
    }
    int getLine()
    {
        return line;
    }

    void setName(string &name)
    {
        this->name = name;
    }
    void setType(string &type)
    {
        this->type = type;
    }
    void setNext(SymbolInfo *next)
    {
        this->next = next;
    }
    void setVal(int val)
    {
        this->val = val;
    }
};

class ScopeTable
{
private:
    unsigned int total_buckets, unique_id;
    SymbolInfo **buckets;
    ScopeTable *parent_scope;

    unsigned int SDBMHash(string &str)
    {
        unsigned int hash = 0;
        unsigned int i = 0;
        unsigned int len = str.length();

        for (i = 0; i < len; i++)
        {
            hash = ((str[i]) + (hash << 6) + (hash << 16) - hash) % total_buckets;
        }

        return hash;
    }

public:
    ScopeTable(unsigned int total_buckets, unsigned int unique_id, ScopeTable *parent)
    {
        this->total_buckets = total_buckets;
        this->unique_id = unique_id;
        this->parent_scope = parent;

        buckets = new SymbolInfo *[total_buckets];
        for (unsigned int i = 0; i < total_buckets; i++)
            buckets[i] = nullptr;
    }

    ~ScopeTable()
    {
        for (unsigned int i = 0; i < total_buckets; i++)
        {
            if (buckets[i] != nullptr)
            {
                delete buckets[i];
            }
        }
        delete[] buckets;
    }

    unsigned int getId()
    {
        return unique_id;
    }
    ScopeTable *getParentScope()
    {
        return parent_scope;
    }

    SymbolInfo *lookUp(string &name, unsigned int &bucket, unsigned int &position)
    {
        unsigned int hash_val = SDBMHash(name);
        SymbolInfo *curr = buckets[hash_val];
        position = 1;
        while (curr != nullptr)
        {
            if (curr->getName() == name)
            {
                bucket = hash_val + 1;
                return curr;
            }
            curr = curr->getNext();
            position++;
        }
        return nullptr;
    }

    bool insertSymbol(string &name, string &type, unsigned int &bucket, unsigned int &position, int &line)
    {
        unsigned int bucket_idx, segment_idx;
        SymbolInfo *sym = lookUp(name, bucket_idx, segment_idx);
        if (sym != nullptr)
        {
            line = sym->getLine();
            return false;
        }

        unsigned int hash_value = SDBMHash(name);
        SymbolInfo *new_symbol = new SymbolInfo(name, type, line);

        position = 1;
        if (buckets[hash_value] == nullptr)
        {
            buckets[hash_value] = new_symbol;
        }
        else
        {
            SymbolInfo *curr = buckets[hash_value];
            position++;
            while (curr->getNext() != nullptr)
            {
                curr = curr->getNext();
                position++;
            }
            curr->setNext(new_symbol);
        }
        bucket = hash_value + 1;
        return true;
    }

    bool deleteSymbol(string &name, unsigned int &bucket, unsigned int &position)
    {
        unsigned int hash_val = SDBMHash(name);
        SymbolInfo *curr = buckets[hash_val];
        SymbolInfo *prev = nullptr;
        position = 1;

        while (curr != nullptr)
        {
            if (curr->getName() == name)
            {
                if (prev == nullptr)
                {
                    buckets[hash_val] = curr->getNext();
                }
                else
                {
                    prev->setNext(curr->getNext());
                }
                curr->setNext(nullptr);
                delete curr;
                bucket = hash_val + 1;
                return true;
            }
            prev = curr;
            curr = curr->getNext();
            position++;
        }
        return false;
    }

    void printScope(ofstream &out, int tabs = 1)
    {
        for (int t = 0; t < tabs; t++)
            out << "\t";
        out << "ScopeTable# " << unique_id << "\n";
        for (unsigned int i = 0; i < total_buckets; i++)
        {
            for (int t = 0; t < tabs; t++)
                out << "\t";
            out << i + 1 << "--> ";
            SymbolInfo *curr = buckets[i];
            while (curr != nullptr)
            {
                out << "<" << curr->getName() << "," << curr->getType() << "> ";
                curr = curr->getNext();
            }
            out << "\n";
        }
    }
};

class SymbolTable
{
private:
    ScopeTable *current_scope;
    unsigned int total_buckets, scope_counter;

public:
    SymbolTable(unsigned int buckets)
    {
        this->total_buckets = buckets;
        this->scope_counter = 1;
        this->current_scope = new ScopeTable(buckets, scope_counter, nullptr);
    }

    ~SymbolTable()
    {
        while (current_scope != nullptr)
        {
            ScopeTable *temp = current_scope;
            current_scope = current_scope->getParentScope();
            delete temp;
        }
    }

    void enterScope(ofstream &out)
    {
        scope_counter++;
        ScopeTable *new_scope = new ScopeTable(total_buckets, scope_counter, current_scope);
        current_scope = new_scope;
        out << "ScopeTable# " << current_scope->getId() << " created\n";
    }

    void exitScope(ofstream &out)
    {
        if (current_scope == nullptr)
            return;

        if (current_scope->getParentScope() == nullptr)
        {
            out << "ScopeTable# " << current_scope->getId() << " cannot be removed\n";
            return;
        }

        ScopeTable *temp = current_scope;
        out << "ScopeTable# " << temp->getId() << " removed\n";
        current_scope = current_scope->getParentScope();
        delete temp;
    }

    bool insert(string &name, string &type, unsigned int &bucket, unsigned int &position, int &line)
    {
        if (current_scope == nullptr)
            return false;
        return current_scope->insertSymbol(name, type, bucket, position, line);
    }

    bool remove(string &name, unsigned int &bucket, unsigned int &position)
    {
        if (current_scope == nullptr)
            return false;
        return current_scope->deleteSymbol(name, bucket, position);
    }

    SymbolInfo *lookUp(string &name, unsigned int &scope_id, unsigned int &bucket, unsigned int &position)
    {
        ScopeTable *curr = current_scope;
        unsigned int bucket_idx, segment_idx;
        while (curr != nullptr)
        {
            SymbolInfo *sym = curr->lookUp(name, bucket, position);
            if (sym != nullptr)
            {
                scope_id = curr->getId();
                return sym;
            }
            curr = curr->getParentScope();
        }
        return nullptr;
    }

    void printCurrentScope(ofstream &out)
    {
        if (current_scope != nullptr)
        {
            current_scope->printScope(out);
        }
    }

    void printAllScopes(ofstream &out)
    {
        ScopeTable *curr = current_scope;
        int tabs = 1;
        while (curr != nullptr)
        {
            curr->printScope(out, tabs);
            curr = curr->getParentScope();
            tabs++;
        }
    }

    bool isGlobalScope()
    {
        return current_scope->getParentScope() == nullptr;
    }

    vector<unsigned int> removeAllScopes()
    {
        vector<unsigned int> ids;
        while (current_scope != nullptr)
        {
            ids.push_back(current_scope->getId());
            ScopeTable *temp = current_scope;
            current_scope = current_scope->getParentScope();
            delete temp;
        }
        return ids;
    }

    int getCurrentScopeId()
    {
        return current_scope->getId();
    }

    bool setVal(string &name, int val)
    {
        unsigned int s, b, p;
        SymbolInfo *sym = lookUp(name, s, b, p);
        if (sym != nullptr)
        {
            sym->setVal(val);
            return true;
        }
        else
        {
            return false;
        }
    }
    int getVal(string &name)
    {
        unsigned int s, b, p;
        SymbolInfo *sym = lookUp(name, s, b, p);
        if (sym != nullptr)
        {
            return sym->getVal();
        }
        else
        {
            return -1;
        }
    }
    bool add(string &dst, string &op1, string &op2, ofstream &outfile, int line)
    {
        unsigned int s, b, p;
        SymbolInfo *ds = lookUp(dst, s, b, p);
        if (ds == nullptr)
        {
            outfile << "> ERROR in line " << line << ": " << "'" << dst << "'" << " not found in any of the ScopeTables" << endl;
        }
        else
        {
            outfile << "'" << ds->getName() << "' found in ScopeTable# " << s << " at position " << b << "," << p << endl;
        }
        SymbolInfo *o1 = lookUp(op1, s, b, p);
        if (o1 == nullptr)
        {
            outfile << "> ERROR in line " << line << ": " << "'" << op1 << "'" << " not found in any of the ScopeTables" << endl;
        }
        else
        {

            outfile << "'" << o1->getName() << "' found in ScopeTable# " << s << " at position " << b << "," << p << endl;
        }
        SymbolInfo *o2 = lookUp(op2, s, b, p);
        if (o2 == nullptr)
        {
            outfile << "> ERROR in line " << line << ": " << "'" << op2 << "'" << " not found in any of the ScopeTables" << endl;
        }
        else
        {
            outfile << "'" << o2->getName() << "' found in ScopeTable# " << s << " at position " << b << "," << p << endl;
        }
        if (ds == nullptr || o1 == nullptr || o2 == nullptr)
        {
            return false;
        }
        ds->setVal(o1->getVal() + o2->getVal());
        return true;
    }
};

#endif
