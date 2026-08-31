#include <iostream>
#include <fstream>
#include <string>
#include "antlr4-runtime.h"
#include "CSubset_2205131Lexer.h"
#include "CSubset_2205131Parser.h"
#include "CSubset_2205131_FASM.h"

using namespace antlr4;
using namespace std;

ofstream lexLogFile; // used by Lexer.g4's writeIntoLexLogFile()

int main(int argc, const char *argv[])
{
    if (argc < 2)
    {
        cerr << "Usage: " << argv[0] << " <input_file>" << endl;
        return 1;
    }

    ifstream inputFile(argv[1]);
    if (!inputFile.is_open())
    {
        cerr << "Error opening input file: " << argv[1] << endl;
        return 1;
    }

    ANTLRInputStream input(inputFile);
    CSubset_2205131Lexer lexer(&input);
    CommonTokenStream tokens(&lexer);
    CSubset_2205131Parser parser(&tokens);

    CSubset_2205131Parser::StartContext *tree = parser.start();

    cout << "Parsing completed." << endl;

    // CSubsetVisitor visitor("2205131_log.txt", "2205131_error.txt");
    // visitor.visit(tree);
    FASMCodeGenerator codeGen("code.asm", "optcode.asm", 30);
    codeGen.visit(tree);
    codeGen.finalizeCodeGeneration();
    codeGen.runPeepholeOptimizer("code.asm");

    inputFile.close();
    return 0;
}
