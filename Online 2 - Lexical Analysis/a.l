%option noyywrap

%{
#include <bits/stdc++.h>
#include "2205131_symbol_table.hpp"

using namespace std;

#define MAX_STACK 1000
char *tstack[MAX_STACK];
int top = -1;
 
void push(const char *tag) {
    if (top >= MAX_STACK - 1) {
        fprintf(stderr, "Stack overflow\n");
        exit(1);
    }
    tstack[++top] = strdup(tag);
}
 
char* pop() {
    if (top < 0) return NULL;
    return tstack[top--];
}


ofstream token_out, log_out;

%}

LETTER          [a-zA-Z_]
WHITESPACE      [ \t\r\v\f]+

%%

{WHITESPACE} {}

"<"{LETTER}+">" {
    string name = string(yytext).substr(1, yyleng - 2);
    if(name == "book" || name == "author" || name == "title"){
        push(name.c_str());
    }
    else{
        log_out << "Invalid XML: unsupported tag " << yytext << endl;
        yyterminate();
    }
}

"</"{LETTER}+">" {
    string name = string(yytext).substr(2, yyleng - 3);
    char *last = pop();
    if(last != NULL){
        // string match = string(last);
        if(name != last){
            log_out << "Invalid XML: tag mismatch " << yytext << endl;
            yyterminate();
        }
    }
}

.|\n {

}

<<EOF>> {
    char *last = pop();
    if(last == NULL){
        log_out << "Valid XML structure" << endl;
        }
    else{
        string name = string(last);
        log_out << "missing closing tag for <" << name << ">" << endl;
    }
    yyterminate();
}

%%

int main(int argc, char** argv) {
    if (argc < 2) {
        cerr << "Usage: ./a.out <input_file>\n";
        return 1;
    }

    FILE* fp = fopen(argv[1], "r");
    if (!fp) {
        cerr << "Error: Cannot open input file " << argv[1] << "\n";
        return 1;
    }

    token_out.open("token.txt");
    log_out.open("log.txt");

    yyin = fp;
    yylex();


    fclose(fp);
    token_out.close();
    log_out.close();

    return 0;
}
/*
flex a.l
g++ lex.yy.c -o a.out
./a.out input.txtflex a.l
g++ lex.yy.c -o a.out
./a.out input.txt
*/