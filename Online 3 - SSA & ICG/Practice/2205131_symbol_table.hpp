#ifndef _2205131_SYMBOL_TABLE_HPP_
#define _2205131_SYMBOL_TABLE_HPP_

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

struct Parameter {
    string type;
    string name;
};

class SymbolInfo {
private:
    string name;
    string type;
    string dataType;
    
    bool isArray;
    int arraySize;

    bool isFunction;
    bool isDefined;
    string returnType;
    vector<Parameter> parameterList;

    bool isGlobal;
    int stackOffset;

    SymbolInfo *next;

public:
    SymbolInfo(const string &name, const string &type) {
        this->name = name;
        this->type = type;
        this->dataType = "";
        this->isArray = false;
        this->arraySize = -1;
        this->isFunction = false;
        this->isDefined = false;
        this->returnType = "";
        this->isGlobal = true;
        this->stackOffset = 0;
        this->next = nullptr;
    }

    SymbolInfo(const string &name, const string &type, const string &returnType) {
        this->name = name;
        this->type = type;
        this->dataType = "";
        this->isArray = false;
        this->arraySize = -1;
        this->isFunction = true;
        this->isDefined = false;
        this->returnType = returnType;
        this->isGlobal = true;
        this->stackOffset = 0;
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

    string getDataType() const { return dataType; }
    void setDataType(const string &dataType) { this->dataType = dataType; }

    bool getIsArray() const { return isArray; }
    void setIsArray(bool isArray) { this->isArray = isArray; }
    int getArraySize() const { return arraySize; }
    void setArraySize(int size) { this->arraySize = size; }

    bool getIsFunction() const { return isFunction; }
    void setIsFunction(bool isFunction) { this->isFunction = isFunction; }
    bool getIsDefined() const { return isDefined; }
    void setIsDefined(bool isDefined) { this->isDefined = isDefined; }
    string getReturnType() const { return returnType; }
    void setReturnType(const string &returnType) { this->returnType = returnType; }

    const vector<Parameter>& getParameterList() const { return parameterList; }
    void addParameter(const string &pType, const string &pName = "") {
        parameterList.push_back({pType, pName});
    }
    void setParameterList(const vector<Parameter> &params) {
        this->parameterList = params;
    }

    void setLocation(bool global, int offset = 0) {
        isGlobal = global;
        stackOffset = offset;
    }
    bool getIsGlobal() const { return isGlobal; }
    int getStackOffset() const { return stackOffset; }
};

class ScopeTable {
private:
    unsigned int total_buckets;
    string unique_id;
    int child_count;
    SymbolInfo **buckets;
    ScopeTable *parent_scope;

    int hashOf(const string &name) const {
        unsigned long sum = 0;
        for (char c : name) {
            sum += (unsigned char)c;
        }
        return (int)(sum % total_buckets);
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
        int hash_val = hashOf(name);
        SymbolInfo *curr = buckets[hash_val];
        position = 0;
        while (curr != nullptr) {
            if (curr->getName() == name) {
                bucket = static_cast<unsigned int>(hash_val);
                return curr;
            }
            curr = curr->getNext();
            position++;
        }
        return nullptr;
    }

    bool insertSymbol(SymbolInfo *symbol, unsigned int &bucket, unsigned int &position) {
        if (symbol == nullptr) return false;

        unsigned int bucket_idx, segment_idx;
        if (lookUp(symbol->getName(), bucket_idx, segment_idx) != nullptr) {
            return false;
        }

        int hash_value = hashOf(symbol->getName());
        position = 1;

        if (buckets[hash_value] == nullptr) {
            buckets[hash_value] = symbol;
        } else {
            SymbolInfo *curr = buckets[hash_value];
            position++;
            while (curr->getNext() != nullptr) {
                curr = curr->getNext();
                position++;
            }
            curr->setNext(symbol);
        }
        bucket = static_cast<unsigned int>(hash_value);
        return true;
    }

    bool insertSymbol(const string &name, const string &type, unsigned int &bucket, unsigned int &position) {
        SymbolInfo *new_symbol = new SymbolInfo(name, type);
        bool success = insertSymbol(new_symbol, bucket, position);
        if (!success) {
            delete new_symbol;
        }
        return success;
    }

    void printScope(ostream &out) {
        out << "ScopeTable # " << unique_id << "\n";
        for (unsigned int i = 0; i < total_buckets; i++) {
            if (buckets[i] == nullptr) continue;

            out << " " << i << " --> ";
            SymbolInfo *curr = buckets[i];
            while (curr != nullptr) {
                out << "< " << curr->getName() << " , " << curr->getType() << " > ";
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

    ScopeTable *getCurrentScope() const { return current_scope; }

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

    bool insert(SymbolInfo *symbol, unsigned int &bucket, unsigned int &position) {
        if (current_scope == nullptr)
            return false;
        return current_scope->insertSymbol(symbol, bucket, position);
    }

    bool insert(SymbolInfo *symbol) {
        unsigned int bucket, position;
        return insert(symbol, bucket, position);
    }

    bool insert(const string &name, const string &type) {
        unsigned int bucket, position;
        return insert(name, type, bucket, position);
    }

    SymbolInfo *lookUpCurrentScope(const string &name) {
        if (current_scope == nullptr) return nullptr;
        unsigned int bucket, position;
        return current_scope->lookUp(name, bucket, position);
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

    SymbolInfo *lookUp(const string &name) {
        string scope_id;
        unsigned int bucket, position;
        return lookUp(name, scope_id, bucket, position);
    }

    void printCurrentScope(ostream &out) {
        if (current_scope != nullptr) {
            current_scope->printScope(out);
        }
    }

    // Print all scopes taking generic ostream
    void printAllScopes(ostream &out) {
        ScopeTable *curr = current_scope;
        while (curr != nullptr) {
            curr->printScope(out);
            curr = curr->getParentScope();
        }
    }
};

#endif