#ifndef _2205131_SYMBOL_TABLE_HPP_
#define _2205131_SYMBOL_TABLE_HPP_
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;

class SymbolInfo{
private:
    string name, type;
    SymbolInfo *next;

public:
    SymbolInfo(string &name, string &type){
        this->name = name;
        this->type = type;
        this->next = nullptr;
    }

    ~SymbolInfo(){
        if(next != nullptr){
            delete next;
        }
    }

    string getName(){
        return name;
    }
    string getType(){
        return type;
    }
    SymbolInfo *getNext(){
        return next;
    }

    void setName(string &name){
        this->name = name;
    }
    void setType(string &type){
        this->type = type;
    }
    void setNext(SymbolInfo *next){
        this->next = next;
    }
};

class ScopeTable{
private:
    unsigned int total_buckets, unique_id;
    SymbolInfo **buckets;
    ScopeTable *parent_scope;

    unsigned int SDBMHash(string &str) {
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
    ScopeTable(unsigned int total_buckets, unsigned int unique_id, ScopeTable *parent){
        this->total_buckets = total_buckets;
        this->unique_id = unique_id;
        this->parent_scope = parent;

        buckets = new SymbolInfo*[total_buckets];
        for(unsigned int i = 0; i < total_buckets; i++)
            buckets[i] = nullptr;
    }

    ~ScopeTable(){
        for(unsigned int i = 0; i < total_buckets; i++){
            if(buckets[i] != nullptr){
                delete buckets[i];
            }
        }
        delete[] buckets;
    }

    unsigned int getId(){
        return unique_id;
    }
    ScopeTable* getParentScope(){
        return parent_scope;
    }

    SymbolInfo* lookUp(string &name, unsigned int &bucket_idx, unsigned int &segment_idx){
        unsigned int hash_val = SDBMHash(name);
        SymbolInfo *curr = buckets[hash_val];
        unsigned int position = 1;
        while(curr != nullptr){
            if(curr->getName()==name){
                bucket_idx = hash_val + 1;
                segment_idx = position;
                return curr;
            }
            curr = curr->getNext();
            position++;
        }
        return nullptr;
    }

    bool insertSymbol(string &name, string &type, ofstream &out){
        unsigned int bucket_idx, segment_idx;
        if(lookUp(name, bucket_idx, segment_idx)!=nullptr){
            return false;
        }

        unsigned int hash_value = SDBMHash(name);
        SymbolInfo *new_symbol = new SymbolInfo(name, type);

        unsigned int position = 1;
        if(buckets[hash_value] == nullptr){
            buckets[hash_value] = new_symbol;
        }
        else{
            SymbolInfo *curr = buckets[hash_value];
            position++;
            while(curr->getNext() != nullptr){
                curr = curr->getNext();
                position++;
            }
            curr->setNext(new_symbol);
        }
        out << "\tInserted in ScopeTable# " << unique_id << " at position " << hash_value + 1 << ", " << position << "\n";
        return true;
    }

    bool deleteSymbol(string &name, ofstream &out){
        unsigned int hash_val = SDBMHash(name);
        SymbolInfo *curr = buckets[hash_val];
        SymbolInfo *prev = nullptr;
        unsigned int position = 1;

        while(curr != nullptr){
            if(curr->getName() == name){
                if(prev == nullptr){
                    buckets[hash_val] = curr->getNext();
                }
                else{
                    prev->setNext(curr->getNext());
                }
                curr->setNext(nullptr);
                delete curr;
                out << "\tDeleted '" << name << "' from ScopeTable# " << unique_id << " at position " << hash_val + 1 << ", " << position << "\n";
                return true;
            }
            prev = curr;
            curr = curr->getNext();
            position++;
        }
        return false;
    }

    void printScope(ofstream &out, int tabs = 1) {
        for(int t = 0; t < tabs; t++)
            out << "\t";
        out << "ScopeTable# " << unique_id << "\n";
        for (unsigned int i = 0; i < total_buckets; i++) {
            for(int t = 0; t < tabs; t++)
                out << "\t";
            out << i + 1 << "--> ";
            SymbolInfo* curr = buckets[i];
            while (curr != nullptr) {
                out << "<" << curr->getName() << "," << curr->getType() << "> ";
                curr = curr->getNext();
            }
            out << "\n";
        }
    }
};

class SymbolTable{
private:
ScopeTable *current_scope;
unsigned int total_buckets, scope_counter;

public:
    SymbolTable(unsigned int buckets){
        this->total_buckets = buckets;
        this->scope_counter = 1;
        this->current_scope = new ScopeTable(buckets, scope_counter, nullptr);
    }

    ~SymbolTable(){
        while(current_scope != nullptr){
            ScopeTable *temp = current_scope;
            current_scope = current_scope->getParentScope();
            delete temp;
        }
    }

    void enterScope(ofstream &out){
        scope_counter++;
        ScopeTable *new_scope = new ScopeTable(total_buckets, scope_counter, current_scope);
        current_scope = new_scope;
        out << "\tScopeTable# " << current_scope->getId() << " created\n";
    }

    void exitScope(ofstream &out){
        if (current_scope == nullptr)
            return;

        if (current_scope->getParentScope() == nullptr) {
            out << "\tScopeTable# " << current_scope->getId() << " cannot be removed\n";
            return;
        }

        ScopeTable *temp = current_scope;
        out << "\tScopeTable# " << temp->getId() << " removed\n";
        current_scope = current_scope->getParentScope();
        delete temp;
    }

    bool insert(string &name, string &type, ofstream &out){
        if (current_scope == nullptr)
            return false;
        return current_scope->insertSymbol(name, type, out);
    }

    bool remove(string &name, ofstream &out){
        if (current_scope == nullptr)
            return false;
        return current_scope->deleteSymbol(name, out);
    }

    SymbolInfo* lookUp(string &name, ofstream &out){
        ScopeTable *curr = current_scope;
        unsigned int bucket_idx, segment_idx;
        while(curr != nullptr){
            SymbolInfo *sym = curr->lookUp(name, bucket_idx, segment_idx);
            if(sym != nullptr){
                out << "\t'" << name << "' found in ScopeTable# " << curr->getId() << " at position " << bucket_idx << ", " << segment_idx << "\n";
                return sym;
            }
            curr = curr->getParentScope();
        }
        out << "\t'" << name << "' not found in any of the ScopeTables\n";
        return nullptr;
    }

    void printCurrentScope(ofstream& out) {
        if (current_scope != nullptr) {
            current_scope->printScope(out);
        }
    }

    void printAllScopes(ofstream& out) {
        ScopeTable* curr = current_scope;
        int tabs = 1;
        while (curr != nullptr) {
            curr->printScope(out, tabs);
            curr = curr->getParentScope();
            tabs++;
        }
    }

    bool isGlobalScope(){
        return current_scope->getParentScope() == nullptr;
    }

    void removeAllScopes(ofstream &out){
        while(current_scope != nullptr){
            ScopeTable *temp = current_scope;
            out << "\tScopeTable# " << temp->getId() << " removed\n";
            current_scope = current_scope->getParentScope();
            delete temp;
        }
    }
};

#endif

