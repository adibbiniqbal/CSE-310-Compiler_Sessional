%option noyywrap

%{
#include <iostream>
#include <fstream>
#include <string>
#include "2205131_symbol_table.hpp"

using namespace std;

int line_count = 1, error_count = 0;
ofstream token_out, log_out;
SymbolTable sym_tbl(7);

string string_buf, raw_string_buf, comment_buf;
int string_start_line = 0, comment_start_line = 0;

char get_escape_char(char c) {
    switch(c) {
        case 'n': return '\n';
        case 't': return '\t';
        case 'a': return '\a';
        case 'f': return '\f';
        case 'r': return '\r';
        case 'b': return '\b';
        case 'v': return '\v';
        case '0': return '\0';
        case '\\': return '\\';
        case '\'': return '\'';
        case '\"': return '\"';
        default: return c;
    }
}

void log_token(const string& token, const string& lexeme) {
    log_out << "Line no " << line_count << ": Token <" << token << "> Lexeme " << lexeme << " found\n\n";
}

void insert_and_print_symtab(string name, string type) {
    unsigned int bucket, position;
    string scope_id;

    if (sym_tbl.insert(name, type, bucket, position)) {
        // sym_tbl.printAllScopes(log_out);
        log_out << "\n";
    }
    else {
        sym_tbl.lookUp(name, scope_id, bucket, position);
        log_out << "< " << name << " : " << type << " > already exists in ScopeTable# "  << scope_id << " at position " << bucket << ", " << position << "\n\n";
    }
}
%}

%x STATE_STRING
%x STATE_SINGLE_COMMENT
%x STATE_MULTI_COMMENT
%x STATE_LUA

DIGIT           [0-9]
LETTER          [a-zA-Z_]
ALPHANUMERIC    [a-zA-Z0-9_]
WHITESPACE      [ \t\r\v\f]+
NEWLINE         \n
ESC_SEQ         \\[ntafrbv0\\']
SIMPLE_CHAR     [^'\\\n]
OCTAL[0-7]
HEX[0-9a-fA-F]

%%

{WHITESPACE} {}
{NEWLINE}    { line_count++; }

"if"        { log_token("IF", yytext); token_out << "<IF> "; }
"else"      { log_token("ELSE", yytext); token_out << "<ELSE> "; }
"for"       { log_token("FOR", yytext); token_out << "<FOR> "; }
"while"     { log_token("WHILE", yytext); token_out << "<WHILE> "; }
"do"        { log_token("DO", yytext); token_out << "<DO> "; }
"break"     { log_token("BREAK", yytext); token_out << "<BREAK> "; }
"int"       { log_token("INT", yytext); token_out << "<INT> "; }
"char"      { log_token("CHAR", yytext); token_out << "<CHAR> "; }
"float"     { log_token("FLOAT", yytext); token_out << "<FLOAT> "; }
"double"    { log_token("DOUBLE", yytext); token_out << "<DOUBLE> "; }
"void"      { log_token("VOID", yytext); token_out << "<VOID> "; }
"return"    { log_token("RETURN", yytext); token_out << "<RETURN> "; }
"switch"    { log_token("SWITCH", yytext); token_out << "<SWITCH> "; }
"case"      { log_token("CASE", yytext); token_out << "<CASE> "; }
"default"   { log_token("DEFAULT", yytext); token_out << "<DEFAULT> "; }
"continue"  { log_token("CONTINUE", yytext); token_out << "<CONTINUE> "; }
"goto"      { log_token("GOTO", yytext); token_out << "<GOTO> "; }
"long"      { log_token("LONG", yytext); token_out << "<LONG> "; }
"short"     { log_token("SHORT", yytext); token_out << "<SHORT> "; }
"static"    { log_token("STATIC", yytext); token_out << "<STATIC> "; }
"unsigned"  { log_token("UNSIGNED", yytext); token_out << "<UNSIGNED> "; }

"+"|"-"     { log_token("ADDOP", yytext); token_out << "<ADDOP, " << yytext << "> "; }
"*"|"/"|"%" { log_token("MULOP", yytext); token_out << "<MULOP, " << yytext << "> "; }
"++"|"--"   { log_token("INCOP", yytext); token_out << "<INCOP, " << yytext << "> "; }
"<"|"<="|">"|">="|"=="|"!=" { log_token("RELOP", yytext); token_out << "<RELOP, " << yytext << "> "; }
"="         { log_token("ASSIGNOP", yytext); token_out << "<ASSIGNOP, " << yytext << "> "; }
"&&"|"||"   { log_token("LOGICOP", yytext); token_out << "<LOGICOP, " << yytext << "> "; }
"!"         { log_token("NOT", yytext); token_out << "<NOT, " << yytext << "> "; }
"("         { log_token("LPAREN", yytext); token_out << "<LPAREN, " << yytext << "> "; }
")"         { log_token("RPAREN", yytext); token_out << "<RPAREN, " << yytext << "> "; }
"{"         { 
                log_token("LCURL", yytext); 
                token_out << "<LCURL, " << yytext << "> "; 
                sym_tbl.enterScope();
            }
"}"         { 
                log_token("RCURL", yytext); 
                token_out << "<RCURL, " << yytext << "> "; 
                sym_tbl.exitScope();
            }
"["         { log_token("LTHIRD", yytext); token_out << "<LTHIRD, " << yytext << "> "; }
"]"         { log_token("RTHIRD", yytext); token_out << "<RTHIRD, " << yytext << "> "; }
","         { log_token("COMMA", yytext); token_out << "<COMMA, " << yytext << "> "; }
";"         { log_token("SEMICOLON", yytext); token_out << "<SEMICOLON, " << yytext << "> "; }


"0"{OCTAL}+ {
   log_token("CONST_OCT", yytext); 
    token_out << "<CONST_OCT, " << yytext << "> "; 
    insert_and_print_symtab(yytext, "CONST_OCT"); 
}

"0"[0-9]+ {
    log_out << "Invalid Octal constant " << yytext << "\n\n";
}

"0"[xX]{HEX}+ {
   log_token("CONST_HEX", yytext); 
    token_out << "<CONST_HEX, " << yytext << "> "; 
    insert_and_print_symtab(yytext, "CONST_HEX");  
}

"0"[xX][0-9a-zA-Z]* {
    log_out << "Invalid Hexadecimal constant " << yytext << "\n\n";
}

{DIGIT}+ {
    log_token("CONST_INT", yytext); 
    token_out << "<CONST_INT, " << yytext << "> "; 
    insert_and_print_symtab(yytext, "CONST_INT");
}

{DIGIT}+(\.{DIGIT}+)?([eE][+-]?{DIGIT}+)?|\.{DIGIT}+([eE][+-]?{DIGIT}+)? {
    log_token("CONST_FLOAT", yytext); 
    token_out << "<CONST_FLOAT, " << yytext << "> "; 
    insert_and_print_symtab(yytext, "CONST_FLOAT");
}

'{ESC_SEQ}' {
    char actual_char = get_escape_char(yytext[2]);
    log_out << "Line no " << line_count << ": Token <CONST_CHAR> Lexeme " << yytext 
            << " found --> <CONST_CHAR, " << actual_char << ">\n\n";
    token_out << "<CONST_CHAR, " << actual_char << "> ";
    insert_and_print_symtab(yytext, "CONST_CHAR");
}

'{SIMPLE_CHAR}' { 
    char actual_char = yytext[1];
    log_out << "Line no " << line_count << ": Token <CONST_CHAR> Lexeme " << yytext 
            << " found --> <CONST_CHAR, " << actual_char << ">\n\n";
    token_out << "<CONST_CHAR, " << actual_char << "> ";
    insert_and_print_symtab(yytext, "CONST_CHAR");
}





{LETTER}{ALPHANUMERIC}* {
    log_token("ID", yytext); 
    token_out << "<ID, " << yytext << "> "; 
    insert_and_print_symtab(yytext, "ID");
}

\" {
    string_buf = "";
    raw_string_buf = "\"";
    string_start_line = line_count;
    BEGIN(STATE_STRING);
}

<STATE_STRING>\" {
    raw_string_buf += "\"";
    log_out << "Line no " << line_count << ": Token <STRING> Lexeme " << raw_string_buf 
            << " found --> <STRING, " << string_buf << ">\n\n";
    token_out << "<STRING, " << string_buf << "> ";
    BEGIN(INITIAL);
}

<STATE_STRING>\\n   { string_buf += '\n'; raw_string_buf += yytext; }
<STATE_STRING>\\t   { string_buf += '\t'; raw_string_buf += yytext; }
<STATE_STRING>\\\\  { string_buf += '\\'; raw_string_buf += yytext; }
<STATE_STRING>\\\"  { string_buf += '\"'; raw_string_buf += yytext; }
<STATE_STRING>\\\'  { string_buf += '\''; raw_string_buf += yytext; }
<STATE_STRING>\\a   { string_buf += '\a'; raw_string_buf += yytext; }
<STATE_STRING>\\f   { string_buf += '\f'; raw_string_buf += yytext; }
<STATE_STRING>\\r   { string_buf += '\r'; raw_string_buf += yytext; }
<STATE_STRING>\\b   { string_buf += '\b'; raw_string_buf += yytext; }
<STATE_STRING>\\v   { string_buf += '\v'; raw_string_buf += yytext; }
<STATE_STRING>\\0   { string_buf += '\0'; raw_string_buf += yytext; }

<STATE_STRING>\\\n { 
    raw_string_buf += yytext; 
    line_count++;
}

<STATE_STRING>\n {
    log_out << "Error at line no " << string_start_line << ": Unterminated string " << raw_string_buf << "\n\n";
    error_count++;
    line_count++;
    BEGIN(INITIAL);
}

<STATE_STRING><<EOF>> {
    log_out << "Error at line no " << string_start_line << ": Unterminated string " << raw_string_buf << "\n\n";
    error_count++;
    BEGIN(INITIAL);
}

<STATE_STRING>. {
    string_buf += yytext[0];
    raw_string_buf += yytext[0];
}

"//" {
    comment_buf = "//";
    comment_start_line = line_count;
    BEGIN(STATE_SINGLE_COMMENT);
}

<STATE_SINGLE_COMMENT>\\\n {
    comment_buf += yytext;
    line_count++;
}

<STATE_SINGLE_COMMENT>\n {
    log_out << "Line no " << line_count << ": Token <COMMENT> Lexeme " << comment_buf << " found\n\n";
    line_count++;
    BEGIN(INITIAL);
}

<STATE_SINGLE_COMMENT><<EOF>> {
    log_out << "Line no " << line_count << ": Token <COMMENT> Lexeme " << comment_buf << " found\n\n";
    BEGIN(INITIAL);
}

<STATE_SINGLE_COMMENT>. {
    comment_buf += yytext[0];
}

"/*" {
    comment_buf = "/*";
    comment_start_line = line_count;
    BEGIN(STATE_MULTI_COMMENT);
}

<STATE_MULTI_COMMENT>"*/" {
    comment_buf += "*/";
    log_out << "Line no " << line_count << ": Token <COMMENT> Lexeme " << comment_buf << " found\n\n";
    BEGIN(INITIAL);
}

<STATE_MULTI_COMMENT>\n {
    comment_buf += yytext;
    line_count++;
}

<STATE_MULTI_COMMENT><<EOF>> {
    log_out << "Error at line no " << comment_start_line << ": Unterminated comment " << comment_buf << "\n\n";
    error_count++;
    BEGIN(INITIAL);
}

<STATE_MULTI_COMMENT>. {
    comment_buf += yytext[0];
}

"--[[" {
    comment_buf = "--[[";
    comment_start_line = line_count;
    BEGIN(STATE_LUA);
}

<STATE_LUA>"]]" {
    comment_buf += "]]";
    log_out << "Lua multiline comment ending at line " << line_count << " found" << "\n\n";
    BEGIN(INITIAL);
}

<STATE_LUA>\n {
    comment_buf += yytext;
    line_count++;
}

<STATE_LUA><<EOF>> {
    log_out << "Error at line no " << comment_start_line << ": Unterminated Lua comment " << comment_buf << "\n\n";
    error_count++;
    BEGIN(INITIAL);
}

<STATE_LUA>. {
    comment_buf += yytext[0];
}

{DIGIT}+\.{DIGIT}+\.[0-9.eE+-]* {
    log_out << "Error at line no " << line_count << ": Too many decimal points " << yytext << "\n\n\n";
    error_count++;
}

{DIGIT}+(\.{DIGIT}+)?[eE][+-]?{DIGIT}+\.[0-9.]* {
    log_out << "Error at line no " << line_count << ": Ill formed number " << yytext << "\n\n\n";
    error_count++;
}

{DIGIT}+{LETTER}+{ALPHANUMERIC}* {
    log_out << "Error at line no " << line_count << ": Invalid prefix on ID or invalid suffix on Number " << yytext << "\n\n";
    error_count++;
}

'(\\.|[^'\\\n])+' {
    log_out << "Error at line no " << line_count << ": Multi character constant error " << yytext << "\n\n\n";
    error_count++;
}

'' {
    log_out << "Error at line no " << line_count << ": Empty character constant error ''\n\n\n";
    error_count++;
}

'(\\.|[^'\\\n])* {
    log_out << "Error at line no " << line_count << ": Unterminated character " << yytext << "\n\n\n";
    error_count++;
}

. {
    log_out << "Error at line no " << line_count << ": Unrecognized character " << yytext << "\n\n";
    error_count++;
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

    sym_tbl.printAllScopes(log_out);
    log_out << "\nTotal lines: " << line_count << "\n";
    log_out << "Total errors: " << error_count << "\n";

    fclose(fp);
    token_out.close();
    log_out.close();

    return 0;
}
/* Bash Script
flex b.l
g++ lex.yy.c -o a.out
./a.out input.txt
*/