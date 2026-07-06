#include <iostream>
#include <fstream>
#include <sstream>
#include "2205131_symbol_table.hpp"
int main(int argc, char *argv[])
{
    if (argc < 3)
    {
        cerr << "Usage: " << argv[0] << " <input_file> <output_file>\n";
        return 1;
    }

    ifstream infile(argv[1]);
    ofstream outfile(argv[2]);

    if (!infile.is_open() || !outfile.is_open())
    {
        cerr << "Error opening input/output files.\n";
        return 1;
    }

    string first_line;
    if (!getline(infile, first_line))
        return 0;
    stringstream ss(first_line);
    unsigned int bucket_count;
    ss >> bucket_count;

    outfile << "ScopeTable# 1 created\n";
    SymbolTable st(bucket_count);
    int line = 2;
    string opcode;
    while (infile >> opcode)
    {
        if (opcode == "{")
        {

            // handle scope creation
            st.enterScope(outfile);
        }
        else if (opcode == "}")
        {
            // handle scope deletion
            st.exitScope(outfile);
        }
        else if (opcode == "declare")
        {
            // handle variable declaration
            string variable;
            infile >> variable;
            unsigned int b, p;
            int temp = line;
            string type = "INT";
            if (st.insert(variable, type, b, p, line))
            {
                outfile << "Inserted in ScopeTable# " << st.getCurrentScopeId() << " at position " << b << "," << p << endl;
            }
            else
            {
                outfile << "> ERROR in line " << temp << ": '" << variable << "' already declared in this scope in line " << line << endl;
            }
            line = temp;
        }
        else if (opcode == "set")
        {
            string variable;
            int value;
            infile >> variable >> value;
            // handle variable assignment
            if (st.setVal(variable, value))
            {
                outfile << "> Set ’" << variable << "’ = " << value << " in ScopeTable# " << st.getCurrentScopeId() << endl;
            }
            else
            {
                outfile << "> ERROR in line " << line << ": '" << variable << "' not found in any of the ScopeTables" << endl;
            }
        }
        else if (opcode == "+")
        {
            string dst, op1, op2;
            infile >> dst >> op1 >> op2;
            // handle variable addition
            if (st.add(dst, op1, op2, outfile, line))
            {
                outfile << "> Set ’" << dst << "’ = " << st.getVal(dst) << " in ScopeTable# " << st.getCurrentScopeId() << endl;
            }
        }
        else if (opcode == "print")
        {
            string variable;
            infile >> variable;
            // handle variable printing
            outfile << "> " << st.getVal(variable) << endl;
        }
        line++;
    }

    infile.close();
    outfile.close();
    return 0;
}