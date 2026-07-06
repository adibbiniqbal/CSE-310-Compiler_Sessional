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

    outfile << "\tScopeTable# 1 created\n";
    SymbolTable st(bucket_count);

    string line;
    unsigned int cmd_counter = 1;

    while (getline(infile, line))
    {
        if (line.find_first_not_of(" \t\r\n") == string::npos)
            continue;
        if (!line.empty() && line.back() == '\r')
            line.pop_back();
        while (!line.empty() && (line.back() == ' ' || line.back() == '\t'))
            line.pop_back();

        stringstream line_ss(line);
        char command;
        line_ss >> command;
        if (command == 'I')
        {
            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";
            string name, primary_type;
            if (!(line_ss >> name >> primary_type))
            {
                outfile << "\tNumber of parameters mismatch for the command I\n";
                continue;
            }

            string compiled_type = primary_type;
            if (primary_type == "FUNCTION")
            {
                string ret_type, arg;
                line_ss >> ret_type;
                compiled_type += "," + ret_type + "<==";
                string args_list = "";
                while (line_ss >> arg)
                {
                    if (!args_list.empty())
                        args_list += ",";
                    args_list += arg;
                }
                if (args_list.empty())
                    compiled_type += "()";
                else
                    compiled_type += "(" + args_list + ")";
            }
            else if (primary_type == "STRUCT" || primary_type == "UNION")
            {
                string f_type, f_name;
                string fields = "";
                while (line_ss >> f_type >> f_name)
                {
                    if (!fields.empty())
                        fields += ",";
                    fields += "(" + f_type + "," + f_name + ")";
                }
                compiled_type += ",{" + fields + "}";
            }

            unsigned int bucket, position;
            if (st.insert(name, compiled_type, bucket, position))
            {
                outfile << "\tInserted in ScopeTable# " << st.getCurrentScopeId() << " at position " << bucket << ", " << position << "\n";
            }
            else
            {
                outfile << "\t'" << name << "' already exists in the current ScopeTable\n";
            }
        }
        else if (command == 'L')
        {
            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";
            string name, extra;
            if (!(line_ss >> name))
            {
                outfile << "\tNumber of parameters mismatch for the command L\n";
                continue;
            }
            if (line_ss >> extra)
            {
                outfile << "\tNumber of parameters mismatch for the command L\n";
                continue;
            }
            unsigned int bucket, position;
            string scope_id;
            SymbolInfo *sym = st.lookUp(name, scope_id, bucket, position);
            if (sym != nullptr)
            {
                outfile << "\t'" << name << "' found in ScopeTable# " << scope_id << " at position " << bucket << ", " << position << "\n";
            }
            else
            {
                outfile << "\t'" << name << "' not found in any of the ScopeTables\n";
            }
        }
        else if (command == 'D')
        {
            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";
            string name, extra;
            if (!(line_ss >> name))
            {
                outfile << "\tNumber of parameters mismatch for the command D\n";
                continue;
            }
            if (line_ss >> extra)
            {
                outfile << "\tNumber of parameters mismatch for the command D\n";
                continue;
            }
            unsigned int bucket, position;
            if (st.remove(name, bucket, position))
            {
                outfile << "\tDeleted '" << name << "' from ScopeTable# " << st.getCurrentScopeId() << " at position " << bucket << ", " << position << "\n";
            }
            else
            {
                outfile << "\tNot found in the current ScopeTable\n";
            }
        }
        else if (command == 'P')
        {
            char mode;
            line_ss >> mode;
            if (mode != 'C' && mode != 'A')
                continue;

            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";

            if (mode == 'C')
                st.printCurrentScope(outfile);
            else if (mode == 'A')
                st.printAllScopes(outfile);
        }
        else if (command == 'S')
        {
            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";
            st.enterScope(outfile);
        }
        else if (command == 'E')
        {
            if (st.isGlobalScope())
                continue;
            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";
            st.exitScope(outfile);
        }
        else if (command == 'Q')
        {
            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";
            for (string id : st.removeAllScopes())
            {
                outfile << "\tScopeTable# " << id << " removed\n";
            }
            break;
        }
        else if (command == 'M')
        {
            outfile << "Cmd " << cmd_counter++ << ": " << line << "\n";
            string collision;
            string childId = st.getCurrentScopeId();
            string parentId = st.getCurrent()->getParentScope()->getId();
            if (st.mergeCurrentScope(collision))
            {
                outfile << "ScopeTable# " << childId << "merged with ScopeTable# " << parentId << endl;
            }
            else
            {
                outfile << "Merge failed: '" << collision << "' already exists in parent ScopeTable" << endl;
            }
        }
    }
    infile.close();
    outfile.close();
    return 0;
}