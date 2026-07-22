#ifndef _2205131_SYMBOL_TABLE_HPP_
#define _2205131_SYMBOL_TABLE_HPP_

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

inline unsigned int sdbmHash(const char *p) {
    unsigned int hash = 0;
    auto *str = (unsigned char *) p;
    int c{};
    while ((c = *str++)) {
        hash = c + (hash << 6) + (hash << 16) - hash;
    }
    return hash;
}

class SymbolInfo {
private:
    string name, type;
    SymbolInfo *next;

public:
    SymbolInfo(const string &name, const string &type) {
        this->name = name;
        this->type = type;
        this->next = nullptr;
    }

    ~SymbolInfo() {
        if (next != nullptr) {
            delete next;
        }
    }

    string getName() const { return name; }
    string getType() const { return type; }
    SymbolInfo *getNext() const { return next; }

    void setName(const string &name) { this->name = name; }
    void setType(const string &type) { this->type = type; }
    void setNext(SymbolInfo *next) { this->next = next; }
};

class ScopeTable {
private:
    unsigned int total_buckets;
    string unique_id;
    int child_count;
    SymbolInfo **buckets;
    ScopeTable *parent_scope;

    unsigned int SDBMHash(const string &str) const {
        return sdbmHash(str.c_str()) % total_buckets;
    }

public:
    ScopeTable(unsigned int total_buckets, const string &unique_id, ScopeTable *parent) {
        this->total_buckets = total_buckets;
        this->unique_id = unique_id;
        this->parent_scope = parent;
        this->child_count = 0;

        buckets = new SymbolInfo *[total_buckets];
        for (unsigned int i = 0; i < total_buckets; i++)
            buckets[i] = nullptr;
    }

    ~ScopeTable() {
        for (unsigned int i = 0; i < total_buckets; i++) {
            if (buckets[i] != nullptr) {
                delete buckets[i];
            }
        }
        delete[] buckets;
    }

    string getId() const { return unique_id; }
    ScopeTable *getParentScope() const { return parent_scope; }

    int getNextChildNum() {
        return ++child_count;
    }

    SymbolInfo *lookUp(const string &name, unsigned int &bucket, unsigned int &position) {
        unsigned int hash_val = SDBMHash(name);
        SymbolInfo *curr = buckets[hash_val];
        position = 0;
        while (curr != nullptr) {
            if (curr->getName() == name) {
                bucket = hash_val;
                return curr;
            }
            curr = curr->getNext();
            position++;
        }
        return nullptr;
    }

    bool insertSymbol(const string &name, const string &type, unsigned int &bucket, unsigned int &position) {
        unsigned int bucket_idx, segment_idx;
        if (lookUp(name, bucket_idx, segment_idx) != nullptr) {
            return false;
        }

        unsigned int hash_value = SDBMHash(name);
        SymbolInfo *new_symbol = new SymbolInfo(name, type);

        position = 1;
        if (buckets[hash_value] == nullptr) {
            buckets[hash_value] = new_symbol;
        } else {
            SymbolInfo *curr = buckets[hash_value];
            position++;
            while (curr->getNext() != nullptr) {
                curr = curr->getNext();
                position++;
            }
            curr->setNext(new_symbol);
        }
        bucket = hash_value;
        return true;
    }

    void printScope(ofstream &out) {
        out << "ScopeTable # " << unique_id << "\n"; // No space between ScopeTable and #
        for (unsigned int i = 0; i < total_buckets; i++) {
            if (buckets[i] == nullptr) continue;

            out << i << " --> ";
            SymbolInfo *curr = buckets[i];
            while (curr != nullptr) {
                out << "< " << curr->getName() << " : " << curr->getType() << " >";
                curr = curr->getNext();
            }
            out << "\n";
        }
    }
    
};

class SymbolTable {
private:
    ScopeTable *current_scope;
    unsigned int total_buckets;

public:
    SymbolTable(unsigned int buckets) {
        this->total_buckets = buckets;
        this->current_scope = new ScopeTable(buckets, "1", nullptr);
    }

    ~SymbolTable() {
        while (current_scope != nullptr) {
            ScopeTable *temp = current_scope;
            current_scope = current_scope->getParentScope();
            delete temp;
        }
    }

    void enterScope() {
        string new_id = current_scope->getId() + "." + to_string(current_scope->getNextChildNum());
        ScopeTable *new_scope = new ScopeTable(total_buckets, new_id, current_scope);
        current_scope = new_scope;
    }

    void exitScope() {
        if (current_scope == nullptr || current_scope->getParentScope() == nullptr)
            return;

        ScopeTable *temp = current_scope;
        current_scope = current_scope->getParentScope();
        delete temp;
    }

    bool insert(const string &name, const string &type, unsigned int &bucket, unsigned int &position) {
        if (current_scope == nullptr)
            return false;
        return current_scope->insertSymbol(name, type, bucket, position);
    }

    SymbolInfo *lookUp(const string &name, string &scope_id, unsigned int &bucket, unsigned int &position) {
        ScopeTable *curr = current_scope;
        while (curr != nullptr) {
            SymbolInfo *sym = curr->lookUp(name, bucket, position);
            if (sym != nullptr) {
                scope_id = curr->getId();
                return sym;
            }
            curr = curr->getParentScope();
        }
        return nullptr;
    }

    void printAllScopes(ofstream &out) {
        ScopeTable *curr = current_scope;
        while (curr != nullptr) {
            curr->printScope(out);
            curr = curr->getParentScope();
        }
    }
};

#endif