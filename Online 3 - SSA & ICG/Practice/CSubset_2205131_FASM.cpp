#include "CSubset_2205131_FASM.h"

FASMCodeGenerator::FASMCodeGenerator(const std::string &outFilename, const std::string &optFilename, unsigned int buckets)
    : symbolTable(buckets), insideFunction(false), executableSegmentEmitted(false), printLibraryUsed(false), nextLocalOffset(-4), labelCounter(1), currentInt(0)
{
    codeStream.open(outFilename);
    optStream.open(optFilename);

    codeStream << "format ELF executable 3\n";
    codeStream << "entry main\n";
    codeStream << "segment readable writeable\n";
}

FASMCodeGenerator::~FASMCodeGenerator()
{
    if (codeStream.is_open())
        codeStream.close();
    if (optStream.is_open())
        optStream.close();
}

std::string FASMCodeGenerator::newLabel()
{
    return ".L" + std::to_string(labelCounter++);
}

void FASMCodeGenerator::emitStatementLabel()
{
    codeStream << newLabel() << ":\n";
}

std::string FASMCodeGenerator::operandFor(const std::string &varName)
{
    SymbolInfo* sym = symbolTable.lookUp(varName);
    if (sym != nullptr)
    {
        if (sym->getIsGlobal())
        {
            return "[" + varName + "]";
        }
        else
        {
            return "[EBP" + std::to_string(sym->getStackOffset()) + "]";
        }
    }
    return "[" + varName + "]";
}

std::any FASMCodeGenerator::visitStart(CSubset_2205131Parser::StartContext *ctx)
{
    return visit(ctx->program());
}

// --- Program & Units ---
std::any FASMCodeGenerator::visitProgramRecursive(CSubset_2205131Parser::ProgramRecursiveContext *ctx)
{
    visit(ctx->program());
    visit(ctx->unit());
    return std::any();
}

std::any FASMCodeGenerator::visitProgramUnit(CSubset_2205131Parser::ProgramUnitContext *ctx)
{
    return visit(ctx->unit());
}

std::any FASMCodeGenerator::visitUnitVarDeclaration(CSubset_2205131Parser::UnitVarDeclarationContext *ctx)
{
    return visit(ctx->var_declaration());
}

std::any FASMCodeGenerator::visitUnitFuncDefinition(CSubset_2205131Parser::UnitFuncDefinitionContext *ctx)
{
    return visit(ctx->func_definition());
}

// --- Functions ---
std::any FASMCodeGenerator::visitFuncDefinitionNoParams(CSubset_2205131Parser::FuncDefinitionNoParamsContext *ctx)
{
    std::string funcName = ctx->ID()->getText();
    currentFunctionName = funcName;

    if (!executableSegmentEmitted)
    {
        codeStream << "segment readable executable\n";
        executableSegmentEmitted = true;
    }
    codeStream << funcName << ":\n";
    codeStream << "\tPUSH EBP\n";
    codeStream << "\tMOV EBP, ESP\n";

    nextLocalOffset = -4;
    insideFunction = true;

    symbolTable.enterScope();
    visit(ctx->compound_statement());
    symbolTable.exitScope();

    insideFunction = false;

    return std::any();
}

// --- Compound Statements ---
std::any FASMCodeGenerator::visitCompoundWithStatements(CSubset_2205131Parser::CompoundWithStatementsContext *ctx)
{
    symbolTable.enterScope();
    visit(ctx->statements());
    symbolTable.exitScope();
    return std::any();
}

std::any FASMCodeGenerator::visitCompoundEmpty(CSubset_2205131Parser::CompoundEmptyContext *ctx)
{
    return std::any();
}

// --- Declarations ---
std::any FASMCodeGenerator::visitVariableDeclaration(CSubset_2205131Parser::VariableDeclarationContext *ctx)
{
    visit(ctx->type_specifier());
    visit(ctx->declaration_list());
    return std::any();
}

std::any FASMCodeGenerator::visitTypeInt(CSubset_2205131Parser::TypeIntContext *ctx)
{
    currentVarType = "int";
    return std::any();
}

std::any FASMCodeGenerator::visitTypeVoid(CSubset_2205131Parser::TypeVoidContext *ctx)
{
    currentVarType = "void";
    return std::any();
}

std::any FASMCodeGenerator::visitDeclarationListID(CSubset_2205131Parser::DeclarationListIDContext *ctx)
{
    visit(ctx->declaration_list());
    std::string varName = ctx->ID()->getText();

    SymbolInfo *sym = new SymbolInfo(varName, currentVarType);
    if (insideFunction)
    {
        sym->setLocation(false, nextLocalOffset);
        symbolTable.insert(sym);
        codeStream << "\tSUB ESP, 4\n";
        nextLocalOffset -= 4;
    }
    else
    {
        sym->setLocation(true, 0);
        symbolTable.insert(sym);
        codeStream << "\t" << varName << " dd 1 DUP (0)\n";
    }

    return std::any();
}

std::any FASMCodeGenerator::visitDeclarationID(CSubset_2205131Parser::DeclarationIDContext *ctx)
{
    std::string varName = ctx->ID()->getText();

    SymbolInfo *sym = new SymbolInfo(varName, currentVarType);
    if (insideFunction)
    {
        sym->setLocation(false, nextLocalOffset);
        symbolTable.insert(sym);
        codeStream << "\tSUB ESP, 4\n";
        nextLocalOffset -= 4;
    }
    else
    {
        sym->setLocation(true, 0);
        symbolTable.insert(sym);
        codeStream << "\t" << varName << " dd 1 DUP (0)\n";
    }

    return std::any();
}

std::any FASMCodeGenerator::visitDeclarationListAssign(CSubset_2205131Parser::DeclarationListAssignContext *ctx){
    visit(ctx->declaration_list());
    std::string varName = ctx->ID()->getText();

    SymbolInfo *sym = new SymbolInfo(varName, currentVarType);
    if (insideFunction)
    {
        sym->setLocation(false, nextLocalOffset);
        symbolTable.insert(sym);
        codeStream << "\tSUB ESP, 4\n";
        nextLocalOffset -= 4;
        visit(ctx->expression()); // RHS value computed into EAX
        codeStream << "\tMOV " << operandFor(varName) << ", EAX\n";
        codeStream << "\tPUSH EAX\n";
        codeStream << "\tPOP EAX\n";
    }
    else
    {
        sym->setLocation(true, 0);
        symbolTable.insert(sym);
        visit(ctx->expression()); // RHS value computed into EAX
        codeStream << "\t" << varName << " dd 1 DUP ("<< currentInt << ")\n";
    }
    return std::any();
}
std::any FASMCodeGenerator::visitDeclarationAssign(CSubset_2205131Parser::DeclarationAssignContext *ctx){
    std::string varName = ctx->ID()->getText();

    SymbolInfo *sym = new SymbolInfo(varName, currentVarType);
    if (insideFunction)
    {
        sym->setLocation(false, nextLocalOffset);
        symbolTable.insert(sym);
        codeStream << "\tSUB ESP, 4\n";
        nextLocalOffset -= 4;
        visit(ctx->expression()); // RHS value computed into EAX
        codeStream << "\tMOV " << operandFor(varName) << ", EAX\n";
        codeStream << "\tPUSH EAX\n";
        codeStream << "\tPOP EAX\n";
    }
    else
    {
        sym->setLocation(true, 0);
        symbolTable.insert(sym);
        visit(ctx->expression()); // RHS value computed into EAX
        codeStream << "\t" << varName << " dd 1 DUP ("<< currentInt << ")\n";
    }

    return std::any();
    }

// --- Statements ---
std::any FASMCodeGenerator::visitStatementsSingle(CSubset_2205131Parser::StatementsSingleContext *ctx)
{
    return visit(ctx->statement());
}

std::any FASMCodeGenerator::visitStatementsMultiple(CSubset_2205131Parser::StatementsMultipleContext *ctx)
{
    visit(ctx->statements());
    return visit(ctx->statement());
}

std::any FASMCodeGenerator::visitStatementVarDeclaration(CSubset_2205131Parser::StatementVarDeclarationContext *ctx)
{
    return visit(ctx->var_declaration());
}

std::any FASMCodeGenerator::visitStatementExpression(CSubset_2205131Parser::StatementExpressionContext *ctx)
{
    emitStatementLabel();
    return visit(ctx->expression_statement());
}

std::any FASMCodeGenerator::visitStatementCompound(CSubset_2205131Parser::StatementCompoundContext *ctx)
{
    return visit(ctx->compound_statement());
}

std::any FASMCodeGenerator::visitStatementPrintln(CSubset_2205131Parser::StatementPrintlnContext *ctx)
{
    printLibraryUsed = true;
    emitStatementLabel();
    std::string varName = ctx->ID()->getText();
    int line = ctx->getStart()->getLine();

    codeStream << "\tMOV EAX, " << operandFor(varName) << "\t    ; Line " << line << "\n";
    codeStream << "\tCALL print_number\n";
    return std::any();
}

std::any FASMCodeGenerator::visitStatementPrintlist(CSubset_2205131Parser::StatementPrintlistContext *ctx){
    printLibraryUsed = true;
    emitStatementLabel();
    return visit(ctx->exprlist());
}


std::any FASMCodeGenerator::visitExprlst(CSubset_2205131Parser::ExprlstContext *ctx){
    int line = ctx->getStart()->getLine();
    visit(ctx->exprlist());
    visit(ctx->expression());
    codeStream << "\tCALL print_number\n";
    return std::any();
}

std::any FASMCodeGenerator::visitExprsingle(CSubset_2205131Parser::ExprsingleContext *ctx){
    int line = ctx->getStart()->getLine();
    visit(ctx->expression());
    codeStream << "\tCALL print_number\n";
    return std::any();
}

std::any FASMCodeGenerator::visitStatementReturn(CSubset_2205131Parser::StatementReturnContext *ctx)
{
    emitStatementLabel();
    visit(ctx->expression()); // Result in EAX

    std::string spareLabel = newLabel();
    std::string exitLabel = newLabel();

    codeStream << "\tJMP " << exitLabel << "\n";
    codeStream << spareLabel << ":\n";
    codeStream << exitLabel << ":\n";

    if (currentFunctionName == "main")
    {
        int totalLocalBytes = -nextLocalOffset - 4;
        codeStream << "\tADD ESP, " << totalLocalBytes << "\n";
        codeStream << "\tPOP EBP\n";
        codeStream << "\tMOV EAX,1\n";
        codeStream << "\tXOR EBX, EBX\n";
        codeStream << "\tINT 0x80\n";
        codeStream << "\tPOP EBP\n";
        codeStream << "\tRET\n";
    }
    else
    {
        codeStream << "\tMOV ESP, EBP\n";
        codeStream << "\tPOP EBP\n";
        codeStream << "\tRET\n";
    }
    return std::any();
}

std::any FASMCodeGenerator::visitExpressionStatementEmpty(CSubset_2205131Parser::ExpressionStatementEmptyContext *ctx)
{
    return std::any();
}

std::any FASMCodeGenerator::visitExpressionStatement(CSubset_2205131Parser::ExpressionStatementContext *ctx)
{
    return visit(ctx->expression());
}

// --- Variables ---
std::any FASMCodeGenerator::visitVariableID(CSubset_2205131Parser::VariableIDContext *ctx)
{
    currentVarName = ctx->ID()->getText();
    return std::any();
}

// --- Expressions & Assignments ---
std::any FASMCodeGenerator::visitExpressionLogic(CSubset_2205131Parser::ExpressionLogicContext *ctx)
{
    return visit(ctx->logic_expression());
}

std::any FASMCodeGenerator::visitExpressionAssignment(CSubset_2205131Parser::ExpressionAssignmentContext *ctx)
{
    visit(ctx->expression()); // RHS value computed into EAX

    visit(ctx->variable());
    codeStream << "\tMOV " << operandFor(currentVarName) << ", EAX\n";
    codeStream << "\tPUSH EAX\n";
    codeStream << "\tPOP EAX\n";
    return std::any();
}

std::any FASMCodeGenerator::visitExpressionAddAssign(CSubset_2205131Parser::ExpressionAddAssignContext *ctx) {
    visit(ctx->expression()); // RHS value computed into EAX
    int line = ctx->getStart()->getLine();
    codeStream << "\tPUSH EAX\n";
    visit(ctx->variable());
    codeStream << "\tMOV EAX, " << operandFor(currentVarName) << "\n"; 
    codeStream << "\tPOP EDX\n";

    std::string op = ctx->ADDOP()->getText();
    if (op == "+")
    {
        codeStream << "\tADD EAX, EDX\n";
    }
    else
    {
        codeStream << "\tSUB EAX, EDX\n";
    }

    codeStream << "\tMOV " << operandFor(currentVarName) << ", EAX\n";
    codeStream << "\tPUSH EAX\n";
    codeStream << "\tPOP EAX        ; Line " << line << "\n";
    return std::any();
}

std::any FASMCodeGenerator::visitExpressionMulAssign(CSubset_2205131Parser::ExpressionMulAssignContext *ctx){
    visit(ctx->expression()); // RHS value computed into EAX
    int line = ctx->getStart()->getLine();
    codeStream << "\tPUSH EAX\n";
    visit(ctx->variable());
    codeStream << "\tMOV EAX, " << operandFor(currentVarName) << "\n"; 
    codeStream << "\tPOP ECX\n";

    std::string op = ctx->MULOP()->getText();
    if (op == "*")
    {
        codeStream << "\tCDQ\n";
        codeStream << "\tIMUL ECX\n";
        codeStream << "\tPUSH EAX\n";
        codeStream << "\tPOP EAX        ; Line " << line << "\n";
    }
    else if (op == "/")
    {
        codeStream << "\tCDQ\n";
        codeStream << "\tIDIV ECX\n";
        codeStream << "\tPUSH EAX\n";
        codeStream << "\tPOP EAX        ; Line " << line << "\n";
    }
    else if (op == "%")
    {
        codeStream << "\tCDQ\n";
        codeStream << "\tIDIV ECX\n";
        codeStream << "\tPUSH EDX\n";
        codeStream << "\tPOP EAX        ; Line " << line << "\n";
    }

    codeStream << "\tMOV " << operandFor(currentVarName) << ", EAX\n";
    codeStream << "\tPUSH EAX\n";
    codeStream << "\tPOP EAX        ; Line " << line << "\n";
    return std::any();
}

std::any FASMCodeGenerator::visitLogicExpressionRel(CSubset_2205131Parser::LogicExpressionRelContext *ctx)
{
    return visit(ctx->rel_expression());
}

std::any FASMCodeGenerator::visitLogicExpressionLogic(CSubset_2205131Parser::LogicExpressionLogicContext *ctx)
{
    int line = ctx->getStart()->getLine();
    std::string op = ctx->LOGICOP()->getText();

    std::string checkSecond = newLabel();
    std::string trueLabel = newLabel();
    std::string endLabel = newLabel();
    std::string falseLabel = newLabel();

    if (op == "||")
    {
        visit(ctx->logic_expression());
        codeStream << "\tCMP EAX, 0\n";
        codeStream << "\tJNE " << trueLabel << "\n";
        codeStream << "\tJMP " << checkSecond << "\n";
        codeStream << checkSecond << ":\n";
        visit(ctx->rel_expression());
        codeStream << "\tCMP EAX, 0\n";
        codeStream << "\tJNE " << trueLabel << "\n";
        codeStream << "\tJMP " << falseLabel << "\n";
    }
    else
    { // "&&"
        visit(ctx->logic_expression());
        codeStream << "\tCMP EAX, 0\n";
        codeStream << "\tJNE " << checkSecond << "\n";
        codeStream << "\tJMP " << falseLabel << "\n";
        codeStream << checkSecond << ":\n";
        visit(ctx->rel_expression());
        codeStream << "\tCMP EAX, 0\n";
        codeStream << "\tJNE " << trueLabel << "\n";
        codeStream << "\tJMP " << falseLabel << "\n";
    }

    codeStream << trueLabel << ":\n";
    codeStream << "\tMOV EAX, 1        ; Line " << line << "\n";
    codeStream << "\tJMP " << endLabel << "\n";
    codeStream << falseLabel << ":\n";
    codeStream << "\tMOV EAX, 0\n";
    codeStream << endLabel << ":\n";
    return std::any();
}

std::any FASMCodeGenerator::visitRelExpressionSimple(CSubset_2205131Parser::RelExpressionSimpleContext *ctx)
{
    return visit(ctx->simple_expression());
}

std::any FASMCodeGenerator::visitRelExpressionRelational(CSubset_2205131Parser::RelExpressionRelationalContext *ctx)
{
    int line = ctx->getStart()->getLine();

    visit(ctx->simple_expression(1));
    codeStream << "\tMOV EDX, EAX\n";
    visit(ctx->simple_expression(0));
    codeStream << "\tCMP EAX, EDX\n";

    std::string trueLabel = newLabel();
    std::string endLabel = newLabel();
    std::string falseLabel = newLabel();

    std::string op = ctx->RELOP()->getText();
    if (op == "<")
        codeStream << "\tJL ";
    else if (op == "<=")
        codeStream << "\tJLE ";
    else if (op == ">")
        codeStream << "\tJG ";
    else if (op == ">=")
        codeStream << "\tJGE ";
    else if (op == "==")
        codeStream << "\tJE ";
    else if (op == "!=")
        codeStream << "\tJNE ";
    codeStream << trueLabel << "\n";

    codeStream << "\tJMP " << falseLabel << "\n";
    codeStream << trueLabel << ":\n";
    codeStream << "\tMOV EAX, 1        ; Line " << line << "\n";
    codeStream << "\tJMP " << endLabel << "\n";
    codeStream << falseLabel << ":\n";
    codeStream << "\tMOV EAX, 0\n";
    codeStream << endLabel << ":\n";

    return std::any();
}

std::any FASMCodeGenerator::visitSimpleExpressionTerm(CSubset_2205131Parser::SimpleExpressionTermContext *ctx)
{
    return visit(ctx->term());
}

std::any FASMCodeGenerator::visitSimpleExpressionAdd(CSubset_2205131Parser::SimpleExpressionAddContext *ctx)
{
    int line = ctx->getStart()->getLine();

    visit(ctx->term());
    codeStream << "\tPUSH EAX\n";
    visit(ctx->simple_expression());
    codeStream << "\tPOP EDX\n";

    std::string op = ctx->ADDOP()->getText();
    if (op == "+")
    {
        codeStream << "\tADD EAX, EDX\n";
    }
    else
    {
        codeStream << "\tSUB EAX, EDX\n";
    }

    codeStream << "\tPUSH EAX\n";
    codeStream << "\tPOP EAX        ; Line " << line << "\n";
    return std::any();
}

std::any FASMCodeGenerator::visitTermUnary(CSubset_2205131Parser::TermUnaryContext *ctx)
{
    return visit(ctx->unary_expression());
}

std::any FASMCodeGenerator::visitTermMultiply(CSubset_2205131Parser::TermMultiplyContext *ctx)
{
    int line = ctx->getStart()->getLine();

    visit(ctx->unary_expression());
    codeStream << "\tPUSH EAX\n";
    visit(ctx->term());
    codeStream << "\tPOP ECX\n";

    std::string op = ctx->MULOP()->getText();
    if (op == "*")
    {
        codeStream << "\tCDQ\n";
        codeStream << "\tIMUL ECX\n";
        codeStream << "\tPUSH EAX\n";
        codeStream << "\tPOP EAX        ; Line " << line << "\n";
    }
    else if (op == "/")
    {
        codeStream << "\tCDQ\n";
        codeStream << "\tIDIV ECX\n";
        codeStream << "\tPUSH EAX\n";
        codeStream << "\tPOP EAX        ; Line " << line << "\n";
    }
    else if (op == "%")
    {
        codeStream << "\tCDQ\n";
        codeStream << "\tIDIV ECX\n";
        codeStream << "\tPUSH EDX\n";
        codeStream << "\tPOP EAX        ; Line " << line << "\n";
    }
    return std::any();
}

std::any FASMCodeGenerator::visitUnaryAddOp(CSubset_2205131Parser::UnaryAddOpContext *ctx)
{
    visit(ctx->unary_expression());
    if (ctx->ADDOP()->getText() == "-")
    {
        int line = ctx->getStart()->getLine();
        codeStream << "\tNEG EAX\n";
        codeStream << "\tPUSH EAX\n";
        codeStream << "\tPOP EAX        ; Line " << line << "\n";
    }
    return std::any();
}

std::any FASMCodeGenerator::visitUnaryNot(CSubset_2205131Parser::UnaryNotContext *ctx)
{
    visit(ctx->unary_expression());
    codeStream << "\tCMP EAX, 0\n";
    std::string trueLbl = newLabel();
    std::string endLbl = newLabel();
    codeStream << "\tJE " << trueLbl << "\n\tMOV EAX, 0\n\tJMP " << endLbl << "\n";
    codeStream << trueLbl << ":\n    MOV EAX, 1\n";
    codeStream << endLbl << ":\n";
    return std::any();
}

std::any FASMCodeGenerator::visitUnaryFactor(CSubset_2205131Parser::UnaryFactorContext *ctx)
{
    return visit(ctx->factor());
}

std::any FASMCodeGenerator::visitFactorVariable(CSubset_2205131Parser::FactorVariableContext *ctx)
{
    visit(ctx->variable());
    int line = ctx->getStart()->getLine();
    codeStream << "\tMOV EAX, " << operandFor(currentVarName) << "\t    ; Line " << line << "\n";
    return std::any();
}

std::any FASMCodeGenerator::visitFactorParenthesized(CSubset_2205131Parser::FactorParenthesizedContext *ctx)
{
    return visit(ctx->expression());
}

std::any FASMCodeGenerator::visitFactorInt(CSubset_2205131Parser::FactorIntContext *ctx)
{
    int val = std::stoi(ctx->CONST_INT()->getText());
    int line = ctx->getStart()->getLine();
    currentInt = val;
    codeStream << "\tMOV EAX, " << val << "\t    ; Line " << line << "\n";
    return std::any();
}

std::any FASMCodeGenerator::visitFactorFloat(CSubset_2205131Parser::FactorFloatContext *ctx)
{
    float val = std::stof(ctx->CONST_FLOAT()->getText());
    int line = ctx->getStart()->getLine();
    codeStream << "\tMOV EAX, " << static_cast<int>(val) << "\t    ; Line " << line << "\n";
    return std::any();
}

std::any FASMCodeGenerator::visitFactorIncrement(CSubset_2205131Parser::FactorIncrementContext *ctx)
{
    visit(ctx->variable());
    std::string addr = operandFor(currentVarName);
    int line = ctx->getStart()->getLine();
    codeStream << "\tMOV EAX, " << addr << "\t    ; Line " << line << "\n";
    codeStream << "\tPUSH EAX\n";
    codeStream << "\tINC EAX\n";
    codeStream << "\tMOV " << addr << ", EAX\n";
    codeStream << "\tPOP EAX\n";
    return std::any();
}

std::any FASMCodeGenerator::visitFactorDecrement(CSubset_2205131Parser::FactorDecrementContext *ctx)
{
    visit(ctx->variable());
    std::string addr = operandFor(currentVarName);
    int line = ctx->getStart()->getLine();
    codeStream << "\tMOV EAX, " << addr << "\t    ; Line " << line << "\n";
    codeStream << "\tPUSH EAX\n";
    codeStream << "\tDEC EAX\n";
    codeStream << "\tMOV " << addr << ", EAX\n";
    codeStream << "\tPOP EAX\n";
    return std::any();
}

std::any FASMCodeGenerator::visitFactorPreInc(CSubset_2205131Parser::FactorPreIncContext *ctx){
   visit(ctx->variable());
    std::string addr = operandFor(currentVarName);
    int line = ctx->getStart()->getLine();
    codeStream << "\tMOV EAX, " << addr << "\t    ; Line " << line << "\n";
    codeStream << "\tINC EAX\n";
    codeStream << "\tMOV " << addr << ", EAX\n";
    codeStream << "\tPUSH EAX\n";
    codeStream << "\tPOP EAX\n";
    return std::any(); 
}

std::any FASMCodeGenerator::visitFactorPreDec(CSubset_2205131Parser::FactorPreDecContext *ctx){
   visit(ctx->variable());
    std::string addr = operandFor(currentVarName);
    int line = ctx->getStart()->getLine();
    codeStream << "\tMOV EAX, " << addr << "\t    ; Line " << line << "\n";
    codeStream << "\tDEC EAX\n";
    codeStream << "\tMOV " << addr << ", EAX\n";
    codeStream << "\tPUSH EAX\n";
    codeStream << "\tPOP EAX\n";
    return std::any(); 
}

// --- print_number & Optimizer Utilities ---
void FASMCodeGenerator::appendPrintNumberProcedure()
{
    codeStream << R"(
;-------------------------------
;        print library
;-------------------------------
print_number:
    push eax
    push ebx
    push ecx
    push edx
    push esi
    push edi

    sub esp, 32             ; local buffer

    test eax, eax
    jns .positive

    ; print '-'
    push eax

    sub esp, 1
    mov byte [esp], '-'

    mov eax, 4              ; sys_write
    mov ebx, 1              ; stdout
    mov ecx, esp
    mov edx, 1
    int 0x80

    add esp, 1
    pop eax

    neg eax

.positive:
    mov ebx, 10

    lea esi, [esp + 31]
    mov byte [esi], 10
    dec esi

.convert:
    xor edx, edx
    div ebx

    add dl, '0'
    mov [esi], dl
    dec esi

    test eax, eax
    jnz .convert

    inc esi

    lea edx, [esp + 32]
    sub edx, esi

    mov eax, 4              ; sys_write
    mov ebx, 1              ; stdout
    mov ecx, esi
    int 0x80

    add esp, 32

    pop edi
    pop esi
    pop edx
    pop ecx
    pop ebx
    pop eax
    ret
;-------------------------------
)";
}

void FASMCodeGenerator::closeCodeStream()
{
    if (codeStream.is_open())
        codeStream.close();
}

void FASMCodeGenerator::finalizeCodeGeneration()
{
    if (printLibraryUsed)
    {
        appendPrintNumberProcedure();
    }
    closeCodeStream();
}

static std::string trimLine(const std::string &s)
{
    size_t start = s.find_first_not_of(" \t");
    if (start == std::string::npos)
        return "";
    size_t end = s.find_last_not_of(" \t");
    return s.substr(start, end - start + 1);
}

static ParsedInst parseInstruction(const std::string &rawLine)
{
    ParsedInst inst;
    inst.fullLine = rawLine;

    std::string line = rawLine;
    size_t commentPos = line.find(';');
    if (commentPos != std::string::npos)
    {
        line = line.substr(0, commentPos);
    }
    line = trimLine(line);
    if (line.empty())
        return inst;

    size_t spacePos = line.find_first_of(" \t");
    if (spacePos == std::string::npos)
    {
        inst.mnemonic = line;
        return inst;
    }

    inst.mnemonic = line.substr(0, spacePos);
    for (auto &c : inst.mnemonic)
        c = std::toupper(c);

    std::string operands = trimLine(line.substr(spacePos + 1));
    if (operands.empty())
        return inst;

    size_t commaPos = operands.find(',');
    if (commaPos != std::string::npos)
    {
        inst.dest = trimLine(operands.substr(0, commaPos));
        inst.src = trimLine(operands.substr(commaPos + 1));
    }
    else
    {
        inst.dest = operands;
    }

    return inst;
}

void FASMCodeGenerator::runPeepholeOptimizer(const std::string &inFilename)
{
    std::ifstream inFile(inFilename);
    std::vector<std::string> lines;
    std::string line;

    while (std::getline(inFile, line))
    {
        lines.push_back(line);
    }
    inFile.close();

    std::unordered_map<std::string, std::string> labelMap;
    for (size_t i = 0; i < lines.size(); ++i)
    {
        std::string trimmedCur = trimLine(lines[i]);
        bool isCurrentLabel = !trimmedCur.empty() && trimmedCur.back() == ':' && trimmedCur.find(' ') == std::string::npos;

        if (isCurrentLabel && i + 1 < lines.size())
        {
            std::string trimmedNext = trimLine(lines[i + 1]);
            bool isNextLabel = !trimmedNext.empty() && trimmedNext.back() == ':' && trimmedNext.find(' ') == std::string::npos;

            if (isNextLabel)
            {
                std::string curLabelName = trimmedCur.substr(0, trimmedCur.size() - 1);
                std::string nextLabelName = trimmedNext.substr(0, trimmedNext.size() - 1);
                std::string target = labelMap.count(nextLabelName) ? labelMap[nextLabelName] : nextLabelName;
                labelMap[curLabelName] = target;
            }
        }
    }

    for (size_t i = 0; i < lines.size(); ++i)
    {
        std::string trimmedCur = trimLine(lines[i]);
        bool isCurrentLabel = !trimmedCur.empty() && trimmedCur.back() == ':' && trimmedCur.find(' ') == std::string::npos;

        if (isCurrentLabel)
        {
            std::string labelName = trimmedCur.substr(0, trimmedCur.size() - 1);
            if (labelMap.count(labelName))
            {
                continue;
            }
        }

        ParsedInst curInst = parseInstruction(lines[i]);

        if ((curInst.mnemonic == "JMP" || curInst.mnemonic == "JE" || curInst.mnemonic == "JNE" || curInst.mnemonic == "JNZ") && labelMap.count(curInst.dest))
        {
            optStream << "\t" << curInst.mnemonic << " " << labelMap[curInst.dest] << "\n";
            continue;
        }

        if (i + 1 < lines.size())
        {
            ParsedInst nextInst = parseInstruction(lines[i + 1]);

            if (curInst.mnemonic == "PUSH" && nextInst.mnemonic == "POP" &&
                !curInst.dest.empty() && curInst.dest == nextInst.dest)
            {
                i++;
                continue;
            }

            if (curInst.mnemonic == "MOV" && nextInst.mnemonic == "MOV" &&
                curInst.dest == nextInst.src && curInst.src == nextInst.dest)
            {
                optStream << lines[i] << "\n";
                i++;
                continue;
            }
        }

        if ((curInst.mnemonic == "ADD" || curInst.mnemonic == "SUB") && curInst.src == "0")
        {
            continue;
        }
        if (curInst.mnemonic == "MUL" && curInst.src == "1")
        {
            continue;
        }

        optStream << lines[i] << "\n";
    }
}