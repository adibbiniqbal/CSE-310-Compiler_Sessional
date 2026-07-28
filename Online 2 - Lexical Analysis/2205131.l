%option noyywrap

%{
#include <iostream>
#include <fstream>
#include <string>
#include "2205131_symbol_table.hpp"

using namespace std;

int line_count = 1, error_count = 0, bracket_count = 0, dictionary_count = 0;
ofstream token_out, log_out;
SymbolTable sym_tbl(7);

string string_buf, raw_string_buf, comment_buf;
int string_start_line = 0, comment_start_line = 0;



%}

%x STATE_KEY
%x STATE_VALUE
%x STATE_PAIR

DIGIT           [0-9]
LETTER          [a-zA-Z_]
ALPHANUMERIC    [a-zA-Z0-9_]
WHITESPACE      [ \t\r\v\f]+
NEWLINE         \n
ESC_SEQ         \\[ntafrbv0\\']
SIMPLE_CHAR     [^'\\\n]

%%

{WHITESPACE} {}
{NEWLINE} {}

"{" { bracket_count++; dictionary_count++; }
"}" {
    bracket_count--;
    dictionary_count--;
    if(bracket_count < 0){
        log_out << "Error: unmatched {\n\n";
        yyterminate();
    }
}
"," {
    
}

'{ALPHANUMERIC}'|\"{ALPHANUMERIC}\"|{DIGIT} {
    BEGIN(STATE_KEY);
}


<STATE_KEY>{WHITESPACE} {}
<STATE_KEY>":" {
    BEGIN(STATE_VALUE);
}
<STATE_VALUE>'{ALPHANUMERIC}'|\"{ALPHANUMERIC}\"|{DIGIT} {
    BEGIN(STATE_PAIR);
}
<STATE_PAIR>"," {
    BEGIN(INITIAL);
}
<STATE_PAIR>{NEWLINE} {
    BEGIN(INITIAL);
}


{ALPHANUMERIC} {
    log_out << "Error: invalid dictionary key\n\n";
    yyterminate();
}
<STATE_PAIR>[^\,] {
    log_out << "Error: missing pair separator\n\n";
    yyterminate();
}

<<EOF>> {
    if(bracket_count > 0){
        log_out << "Error: unmatched {\n\n";
    }
    else if(bracket_count < 0){
        log_out << "Error: unmatched }\n\n";
    }
    else{
    log_out << "Valid Python Dictionary\n\n";
    }
    yyterminate();
}


. {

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

    /* token_out.open("token.txt"); */
    log_out.open("log.txt");

    yyin = fp;
    yylex();

    /* sym_tbl.printAllScopes(log_out);
    log_out << "\nTotal lines: " << line_count << "\n";
    log_out << "Total errors: " << error_count << "\n"; */

    fclose(fp);
    token_out.close();
    log_out.close();

    return 0;
}
/* Bash Script
flex 2205131.l
g++ lex.yy.c -o a.out
./a.out input.txt
*/