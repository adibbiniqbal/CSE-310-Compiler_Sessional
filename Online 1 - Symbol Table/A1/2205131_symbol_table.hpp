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

public:
    SymbolInfo(string &name, string &type)
    {
        this->name = name;
        this->type = type;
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
};

class ScopeTable
{
private:
    unsigned int total_buckets, child_cnt;
    string unique_id;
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
    ScopeTable(unsigned int total_buckets, string unique_id, ScopeTable *parent)
    {
        this->total_buckets = total_buckets;
        this->unique_id = unique_id;
        this->parent_scope = parent;
        this->child_cnt = 0;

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

    string getId()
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

    bool insertSymbol(string &name, string &type, unsigned int &bucket, unsigned int &position)
    {
        unsigned int bucket_idx, segment_idx;
        if (lookUp(name, bucket_idx, segment_idx) != nullptr)
        {
            return false;
        }

        unsigned int hash_value = SDBMHash(name);
        SymbolInfo *new_symbol = new SymbolInfo(name, type);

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

    string getNextChildId()
    {
        child_cnt++;
        return unique_id + "." + to_string(child_cnt);
    }

    SymbolInfo **getBuckets()
    {
        return buckets;
    }
};

class SymbolTable
{
private:
    ScopeTable *current_scope;
    unsigned int total_buckets, scope_counter, child_cnt;

public:
    SymbolTable(unsigned int buckets)
    {
        this->total_buckets = buckets;
        this->scope_counter = 1;
        this->current_scope = new ScopeTable(buckets, "1", nullptr);
        this->child_cnt = 0;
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
        ScopeTable *new_scope = new ScopeTable(total_buckets, current_scope->getNextChildId(), current_scope);
        current_scope = new_scope;
        out << "\tScopeTable# " << current_scope->getId() << " created\n";
    }

    void exitScope(ofstream &out)
    {
        if (current_scope == nullptr)
            return;

        if (current_scope->getParentScope() == nullptr)
        {
            out << "\tScopeTable# " << current_scope->getId() << " cannot be removed\n";
            return;
        }

        ScopeTable *temp = current_scope;
        out << "\tScopeTable# " << temp->getId() << " removed\n";
        current_scope = current_scope->getParentScope();
        delete temp;
    }

    bool insert(string &name, string &type, unsigned int &bucket, unsigned int &position)
    {
        if (current_scope == nullptr)
            return false;
        return current_scope->insertSymbol(name, type, bucket, position);
    }

    bool remove(string &name, unsigned int &bucket, unsigned int &position)
    {
        if (current_scope == nullptr)
            return false;
        return current_scope->deleteSymbol(name, bucket, position);
    }

    SymbolInfo *lookUp(string &name, string &scope_id, unsigned int &bucket, unsigned int &position)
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

    vector<string> removeAllScopes()
    {
        vector<string> ids;
        while (current_scope != nullptr)
        {
            ids.push_back(current_scope->getId());
            ScopeTable *temp = current_scope;
            current_scope = current_scope->getParentScope();
            delete temp;
        }
        return ids;
    }

    string getCurrentScopeId()
    {
        return current_scope->getId();
    }

    ScopeTable *getCurrent()
    {
        return current_scope;
    }

    bool mergeCurrentScope(string &collision)
    {
        if (current_scope == nullptr)
            return false;
        ScopeTable *parent = current_scope->getParentScope();
        if (parent == nullptr)
            return false;
        for (int i = 0; i < total_buckets; i++)
        {
            SymbolInfo *curr = current_scope->getBuckets()[i];
            while (curr != nullptr)
            {
                string name = curr->getName();
                unsigned int b, p;
                if (parent->lookUp(name, b, p))
                {
                    collision = name;
                    return false;
                }
                curr = curr->getNext();
            }
        }
        for (int i = 0; i < total_buckets; i++)
        {
            SymbolInfo *curr = current_scope->getBuckets()[i];
            while (curr != nullptr)
            {
                string name = curr->getName();
                string type = curr->getType();
                unsigned int b, p;
                parent->insertSymbol(name, type, b, p);
                curr = curr->getNext();
            }
        }
        ScopeTable *temp = current_scope;
        current_scope = parent;
        delete temp;
        return true;
    }
};

#endif
