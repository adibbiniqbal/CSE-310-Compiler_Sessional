#include "CSubset_2205131_Visitor.h"

CSubsetVisitor::CSubsetVisitor(const std::string &logPath, const std::string &errorPath)
    : symbolTable(30), errorCount(0)
{
    logFile.open(logPath);
    errorFile.open(errorPath);
}

CSubsetVisitor::~CSubsetVisitor()
{
    if (logFile.is_open())
        logFile.close();
    if (errorFile.is_open())
        errorFile.close();
}

int CSubsetVisitor::getErrorCount() const
{
    return errorCount;
}

void CSubsetVisitor::logRule(int line, const std::string &ruleHeader, const std::string &ruleText)
{
    logFile << "Line " << line << ": " << ruleHeader << "\n\n";
    logFile << ruleText << "\n\n";
}

void CSubsetVisitor::logError(int line, const std::string &message)
{
    errorCount++;
    errorFile << "Error at line " << line << ": " << message << "\n\n";
    logFile << "Error at line " << line << ": " << message << "\n\n";
}

// ==================== PROGRAM & UNITS ====================

std::any CSubsetVisitor::visitStart(CSubset_2205131Parser::StartContext *ctx)
{
    ExprResult res = std::any_cast<ExprResult>(visit(ctx->program()));
    logRule(ctx->getStart()->getLine(), "start : program", "");
    symbolTable.printAllScopes(logFile);
    logFile << "\n\nTotal lines: " << ctx->getStop()->getLine() << "\n";
    logFile << "Total errors: " << errorCount << "\n";
    return res;
}

std::any CSubsetVisitor::visitProgramRecursive(CSubset_2205131Parser::ProgramRecursiveContext *ctx)
{
    ExprResult progRes = std::any_cast<ExprResult>(visit(ctx->program()));
    ExprResult unitRes = std::any_cast<ExprResult>(visit(ctx->unit()));

    ExprResult res;
    res.text = progRes.text + "\n" + unitRes.text;
    logRule(ctx->getStart()->getLine(), "program : program unit", res.text);
    return res;
}

std::any CSubsetVisitor::visitProgramUnit(CSubset_2205131Parser::ProgramUnitContext *ctx)
{
    ExprResult unitRes = std::any_cast<ExprResult>(visit(ctx->unit()));
    ExprResult res;
    res.text = unitRes.text;
    logRule(ctx->getStart()->getLine(), "program : unit", res.text);
    return res;
}

std::any CSubsetVisitor::visitUnitVarDeclaration(CSubset_2205131Parser::UnitVarDeclarationContext *ctx)
{
    ExprResult declRes = std::any_cast<ExprResult>(visit(ctx->var_declaration()));
    ExprResult res;
    res.text = declRes.text + "\n";
    logRule(ctx->getStart()->getLine(), "unit : var_declaration", res.text);
    return res;
}

std::any CSubsetVisitor::visitUnitFuncDeclaration(CSubset_2205131Parser::UnitFuncDeclarationContext *ctx)
{
    ExprResult declRes = std::any_cast<ExprResult>(visit(ctx->func_declaration()));
    ExprResult res;
    res.text = declRes.text + "\n";
    logRule(ctx->getStart()->getLine(), "unit : func_declaration", res.text);
    return res;
}

std::any CSubsetVisitor::visitUnitFuncDefinition(CSubset_2205131Parser::UnitFuncDefinitionContext *ctx)
{
    ExprResult defRes = std::any_cast<ExprResult>(visit(ctx->func_definition()));
    ExprResult res;
    res.text = defRes.text + "\n";
    logRule(ctx->getStart()->getLine(), "unit : func_definition", res.text);
    return res;
}

// ==================== FUNCTION DECLARATION & DEFINITION ====================

std::any CSubsetVisitor::visitFuncDeclarationWithParams(CSubset_2205131Parser::FuncDeclarationWithParamsContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string retType = normalizeType(typeRes.type);
    std::string funcName = ctx->ID()->getText();
    ExprResult paramRes = std::any_cast<ExprResult>(visit(ctx->parameter_list()));

    SymbolInfo *existing = symbolTable.lookUp(funcName);
    if (existing != nullptr)
    {
        logError(ctx->getStart()->getLine(), "Multiple declaration of " + funcName);
    }
    else
    {
        SymbolInfo *funcSym = new SymbolInfo(funcName, "ID", retType);
        funcSym->setIsFunction(true);
        funcSym->setReturnType(retType);
        for (const auto &p : paramRes.params)
        {
            funcSym->addParameter(p.type, p.name);
        }
        symbolTable.insert(funcSym);
    }

    symbolTable.enterScope();
    symbolTable.exitScope();
    ExprResult res;
    res.text = typeRes.text + " " + funcName + "(" + paramRes.text + ");";
    logRule(ctx->getStart()->getLine(), "func_declaration : type_specifier ID LPAREN parameter_list RPAREN SEMICOLON", res.text);
    return res;
}

std::any CSubsetVisitor::visitFuncDeclarationNoParams(CSubset_2205131Parser::FuncDeclarationNoParamsContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string retType = normalizeType(typeRes.type);
    std::string funcName = ctx->ID()->getText();

    SymbolInfo *existing = symbolTable.lookUp(funcName);
    if (existing != nullptr)
    {
        logError(ctx->getStart()->getLine(), "Multiple declaration of " + funcName);
    }
    else
    {
        SymbolInfo *funcSym = new SymbolInfo(funcName, "ID", retType);
        funcSym->setIsFunction(true);
        funcSym->setReturnType(retType);
        symbolTable.insert(funcSym);
    }

    symbolTable.enterScope();
    symbolTable.exitScope();
    ExprResult res;
    res.text = typeRes.text + " " + funcName + "();";
    logRule(ctx->getStart()->getLine(), "func_declaration : type_specifier ID LPAREN RPAREN SEMICOLON", res.text);
    return res;
}

std::any CSubsetVisitor::visitFuncDefinitionWithParams(CSubset_2205131Parser::FuncDefinitionWithParamsContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string retType = normalizeType(typeRes.type);
    std::string funcName = ctx->ID()->getText();

    SymbolInfo *existing = symbolTable.lookUp(funcName);
    if (existing != nullptr)
    {
        if (!existing->getIsFunction())
        {
            logError(ctx->getStart()->getLine(), "Multiple declaration of " + funcName);
        }
        else if (existing->getIsDefined())
        {
            logError(ctx->getStart()->getLine(), "Multiple definition of function " + funcName);
        }
        else if (normalizeType(existing->getReturnType()) != retType)
        {
            logError(ctx->getStart()->getLine(), "Return type mismatch with function declaration in function " + funcName);
        }
        else
        {
            existing->setIsDefined(true);
        }
    }
    else
    {
        SymbolInfo *funcSym = new SymbolInfo(funcName, "ID", retType);
        funcSym->setIsFunction(true);
        funcSym->setIsDefined(true);
        funcSym->setReturnType(retType);
        symbolTable.insert(funcSym);
    }

    symbolTable.enterScope();
    ExprResult paramRes = std::any_cast<ExprResult>(visit(ctx->parameter_list()));

    // Check if the function definition parameters match the existing declaration signature
    if (existing != nullptr && existing->getIsFunction())
    {
        const auto &declParams = existing->getParameterList();
        if (declParams.size() != paramRes.params.size())
        {
            logError(ctx->getStart()->getLine(), "Total number of arguments mismatch with declaration in function " + funcName);
        }
        else
        {
            for (size_t i = 0; i < declParams.size(); i++)
            {
                if (normalizeType(declParams[i].type) != normalizeType(paramRes.params[i].type))
                {
                    logError(ctx->getStart()->getLine(), "Type mismatch for parameter " + std::to_string(i + 1) + " in function definition of " + funcName);
                }
            }
        }
    }

    if (existing == nullptr)
    {
        SymbolInfo *insertedFunc = symbolTable.lookUp(funcName);
        if (insertedFunc != nullptr)
        {
            for (const auto &p : paramRes.params)
            {
                insertedFunc->addParameter(p.type, p.name);
            }
        }
    }

    for (const auto &p : paramRes.params)
    {
        if (!p.name.empty())
        {
            if (symbolTable.lookUpCurrentScope(p.name) != nullptr)
            {
                logError(ctx->getStart()->getLine(), "Multiple declaration of " + p.name + " in parameter");
            }
            else
            {
                SymbolInfo *pSym = new SymbolInfo(p.name, "ID", p.type);
                pSym->setDataType(p.type);
                symbolTable.insert(pSym);
            }
        }
    }

    ExprResult compoundRes = std::any_cast<ExprResult>(visit(ctx->compound_statement()));

    symbolTable.printAllScopes(logFile);
    symbolTable.exitScope();

    ExprResult res;
    res.text = typeRes.text + " " + funcName + "(" + paramRes.text + ")" + compoundRes.text;
    logRule(ctx->getStart()->getLine(), "func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitFuncDefinitionNoParams(CSubset_2205131Parser::FuncDefinitionNoParamsContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string retType = normalizeType(typeRes.type);
    std::string funcName = ctx->ID()->getText();

    SymbolInfo *existing = symbolTable.lookUp(funcName);
    if (existing != nullptr)
    {
        if (!existing->getIsFunction())
        {
            logError(ctx->getStart()->getLine(), "Multiple declaration of " + funcName);
        }
        else if (existing->getIsDefined())
        {
            logError(ctx->getStart()->getLine(), "Multiple definition of function " + funcName);
        }
        else if (normalizeType(existing->getReturnType()) != retType)
        {
            logError(ctx->getStart()->getLine(), "Return type mismatch with function declaration in function " + funcName);
        }
        else
        {
            existing->setIsDefined(true);
        }
    }
    else
    {
        SymbolInfo *funcSym = new SymbolInfo(funcName, "ID", retType);
        funcSym->setIsFunction(true);
        funcSym->setIsDefined(true);
        funcSym->setReturnType(retType);
        symbolTable.insert(funcSym);
    }

    symbolTable.enterScope();
    ExprResult compoundRes = std::any_cast<ExprResult>(visit(ctx->compound_statement()));

    symbolTable.printAllScopes(logFile);
    symbolTable.exitScope();

    ExprResult res;
    res.text = typeRes.text + " " + funcName + "()" + compoundRes.text;
    logRule(ctx->getStart()->getLine(), "func_definition : type_specifier ID LPAREN RPAREN compound_statement", res.text);
    return res;
}

// ==================== PARAMETER LISTS ====================

std::any CSubsetVisitor::visitParameterListWithID(CSubset_2205131Parser::ParameterListWithIDContext *ctx)
{
    ExprResult paramListRes = std::any_cast<ExprResult>(visit(ctx->parameter_list()));
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string idStr = ctx->ID()->getText();

    ExprResult res = paramListRes;
    res.params.push_back({normalizeType(typeRes.type), idStr});
    res.text = paramListRes.text + "," + typeRes.text + " " + idStr;
    logRule(ctx->getStart()->getLine(), "parameter_list : parameter_list COMMA type_specifier ID", res.text);
    return res;
}

std::any CSubsetVisitor::visitParameterListWithoutID(CSubset_2205131Parser::ParameterListWithoutIDContext *ctx)
{
    ExprResult paramListRes = std::any_cast<ExprResult>(visit(ctx->parameter_list()));
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    int paramIndex = paramListRes.params.size() + 1;

    logError(ctx->getStart()->getLine(), std::to_string(paramIndex) + "th parameter's name not given in function definition");
    ExprResult res = paramListRes;
    res.params.push_back({normalizeType(typeRes.type), ""});
    res.text = paramListRes.text + "," + typeRes.text;
    logRule(ctx->getStart()->getLine(), "parameter_list : parameter_list COMMA type_specifier", res.text);
    return res;
}

std::any CSubsetVisitor::visitParameterWithID(CSubset_2205131Parser::ParameterWithIDContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string idStr = ctx->ID()->getText();

    ExprResult res;
    res.params.push_back({normalizeType(typeRes.type), idStr});
    res.text = typeRes.text + " " + idStr;
    logRule(ctx->getStart()->getLine(), "parameter_list : type_specifier ID", res.text);
    return res;
}

std::any CSubsetVisitor::visitParameterWithoutID(CSubset_2205131Parser::ParameterWithoutIDContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    int paramIndex = 1;

    logError(ctx->getStart()->getLine(), std::to_string(paramIndex) + "th parameter's name not given in function definition");
    ExprResult res;
    res.params.push_back({normalizeType(typeRes.type), ""});
    res.text = typeRes.text;
    logRule(ctx->getStart()->getLine(), "parameter_list : type_specifier", res.text);
    return res;
}

// ==================== COMPOUND STATEMENTS ====================

std::any CSubsetVisitor::visitCompoundWithStatements(CSubset_2205131Parser::CompoundWithStatementsContext *ctx)
{
    ExprResult stmtRes = std::any_cast<ExprResult>(visit(ctx->statements()));
    ExprResult res;
    res.text = "{\n" + stmtRes.text + "\n}";
    logRule(ctx->getStart()->getLine(), "compound_statement : LCURL statements RCURL", res.text);
    return res;
}

std::any CSubsetVisitor::visitCompoundEmpty(CSubset_2205131Parser::CompoundEmptyContext *ctx)
{
    ExprResult res;
    res.text = "{\n}";
    logRule(ctx->getStart()->getLine(), "compound_statement : LCURL RCURL", res.text);
    return res;
}

// ==================== VARIABLE DECLARATION & TYPES ====================

std::any CSubsetVisitor::visitVariableDeclaration(CSubset_2205131Parser::VariableDeclarationContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    ExprResult declListRes = std::any_cast<ExprResult>(visit(ctx->declaration_list()));
    std::string varType = normalizeType(typeRes.type);

    if (varType == "void")
    {
        logError(ctx->getStart()->getLine(), "Variable type cannot be void");
        for (auto sym : declListRes.declList)
        {
            delete sym; // Prevent memory leak
        }
    }
    else
    {
        for (auto sym : declListRes.declList)
        {
            sym->setDataType(varType);
            if (symbolTable.lookUpCurrentScope(sym->getName()) != nullptr)
            {
                logError(ctx->getStart()->getLine(), "Multiple declaration of " + sym->getName());
                delete sym; // Prevent memory leak on duplicate insertion
            }
            else
            {
                symbolTable.insert(sym);
            }
        }
    }

    ExprResult res;
    res.text = typeRes.text + " " + declListRes.text + ";";
    logRule(ctx->getStart()->getLine(), "var_declaration : type_specifier declaration_list SEMICOLON", res.text);
    return res;
}

std::any CSubsetVisitor::visitTypeInt(CSubset_2205131Parser::TypeIntContext *ctx)
{
    ExprResult res;
    res.type = "int";
    res.text = "int";
    logRule(ctx->getStart()->getLine(), "type_specifier : INT", res.text);
    return res;
}

std::any CSubsetVisitor::visitTypeFloat(CSubset_2205131Parser::TypeFloatContext *ctx)
{
    ExprResult res;
    res.type = "float";
    res.text = "float";
    logRule(ctx->getStart()->getLine(), "type_specifier : FLOAT", res.text);
    return res;
}

std::any CSubsetVisitor::visitTypeVoid(CSubset_2205131Parser::TypeVoidContext *ctx)
{
    ExprResult res;
    res.type = "void";
    res.text = "void";
    logRule(ctx->getStart()->getLine(), "type_specifier : VOID", res.text);
    return res;
}

std::any CSubsetVisitor::visitDeclarationListID(CSubset_2205131Parser::DeclarationListIDContext *ctx)
{
    ExprResult listRes = std::any_cast<ExprResult>(visit(ctx->declaration_list()));
    std::string idStr = ctx->ID()->getText();

    ExprResult res = listRes;
    res.declList.push_back(new SymbolInfo(idStr, "ID"));
    res.text = listRes.text + "," + idStr;
    logRule(ctx->getStart()->getLine(), "declaration_list : declaration_list COMMA ID", res.text);
    return res;
}

std::any CSubsetVisitor::visitDeclarationListArray(CSubset_2205131Parser::DeclarationListArrayContext *ctx)
{
    ExprResult listRes = std::any_cast<ExprResult>(visit(ctx->declaration_list()));
    std::string idStr = ctx->ID()->getText();
    std::string sizeStr = ctx->CONST_INT()->getText();

    SymbolInfo *sym = new SymbolInfo(idStr, "ID");
    sym->setIsArray(true);
    sym->setArraySize(std::stoi(sizeStr));

    ExprResult res = listRes;
    res.declList.push_back(sym);
    res.text = listRes.text + "," + idStr + "[" + sizeStr + "]";
    logRule(ctx->getStart()->getLine(), "declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD", res.text);
    return res;
}

std::any CSubsetVisitor::visitDeclarationID(CSubset_2205131Parser::DeclarationIDContext *ctx)
{
    std::string idStr = ctx->ID()->getText();
    ExprResult res;
    res.declList.push_back(new SymbolInfo(idStr, "ID"));
    res.text = idStr;
    logRule(ctx->getStart()->getLine(), "declaration_list : ID", res.text);
    return res;
}

std::any CSubsetVisitor::visitDeclarationArray(CSubset_2205131Parser::DeclarationArrayContext *ctx)
{
    std::string idStr = ctx->ID()->getText();
    std::string sizeStr = ctx->CONST_INT()->getText();

    SymbolInfo *sym = new SymbolInfo(idStr, "ID");
    sym->setIsArray(true);
    sym->setArraySize(std::stoi(sizeStr));

    ExprResult res;
    res.declList.push_back(sym);
    res.text = idStr + "[" + sizeStr + "]";
    logRule(ctx->getStart()->getLine(), "declaration_list : ID LTHIRD CONST_INT RTHIRD", res.text);
    return res;
}

// ==================== STATEMENTS ====================

std::any CSubsetVisitor::visitStatementsSingle(CSubset_2205131Parser::StatementsSingleContext *ctx)
{
    ExprResult stmtRes = std::any_cast<ExprResult>(visit(ctx->statement()));
    ExprResult res;
    res.text = stmtRes.text;
    logRule(ctx->getStart()->getLine(), "statements : statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementsMultiple(CSubset_2205131Parser::StatementsMultipleContext *ctx)
{
    ExprResult stmtsRes = std::any_cast<ExprResult>(visit(ctx->statements()));
    ExprResult stmtRes = std::any_cast<ExprResult>(visit(ctx->statement()));
    ExprResult res;
    res.text = stmtsRes.text + "\n" + stmtRes.text;
    logRule(ctx->getStop()->getLine(), "statements : statements statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementVarDeclaration(CSubset_2205131Parser::StatementVarDeclarationContext *ctx)
{
    ExprResult declRes = std::any_cast<ExprResult>(visit(ctx->var_declaration()));
    ExprResult res;
    res.text = declRes.text;
    logRule(ctx->getStart()->getLine(), "statement : var_declaration", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementExpression(CSubset_2205131Parser::StatementExpressionContext *ctx)
{
    ExprResult exprRes = std::any_cast<ExprResult>(visit(ctx->expression_statement()));
    ExprResult res;
    res.text = exprRes.text;
    logRule(ctx->getStart()->getLine(), "statement : expression_statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementCompound(CSubset_2205131Parser::StatementCompoundContext *ctx)
{
    symbolTable.enterScope();
    ExprResult compRes = std::any_cast<ExprResult>(visit(ctx->compound_statement()));
    symbolTable.printAllScopes(logFile);
    symbolTable.exitScope();

    ExprResult res;
    res.text = compRes.text;
    logRule(ctx->getStart()->getLine(), "statement : compound_statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementFor(CSubset_2205131Parser::StatementForContext *ctx)
{
    ExprResult e1 = std::any_cast<ExprResult>(visit(ctx->expression_statement(0)));
    ExprResult e2 = std::any_cast<ExprResult>(visit(ctx->expression_statement(1)));
    ExprResult e3 = std::any_cast<ExprResult>(visit(ctx->expression()));
    ExprResult stmt = std::any_cast<ExprResult>(visit(ctx->statement()));

    ExprResult res;
    res.text = "for(" + e1.text + e2.text + e3.text + ")" + stmt.text;
    logRule(ctx->getStart()->getLine(), "statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementIf(CSubset_2205131Parser::StatementIfContext *ctx)
{
    ExprResult expr = std::any_cast<ExprResult>(visit(ctx->expression()));
    ExprResult stmt = std::any_cast<ExprResult>(visit(ctx->statement()));

    ExprResult res;
    res.text = "if (" + expr.text + ")" + stmt.text;
    logRule(ctx->getStart()->getLine(), "statement : IF LPAREN expression RPAREN statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementIfElse(CSubset_2205131Parser::StatementIfElseContext *ctx)
{
    ExprResult expr = std::any_cast<ExprResult>(visit(ctx->expression()));
    ExprResult s1 = std::any_cast<ExprResult>(visit(ctx->statement(0)));
    ExprResult s2 = std::any_cast<ExprResult>(visit(ctx->statement(1)));

    ExprResult res;
    res.text = "if (" + expr.text + ")" + s1.text + "\nelse\n" + s2.text;
    logRule(ctx->getStart()->getLine(), "statement : IF LPAREN expression RPAREN statement ELSE statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementWhile(CSubset_2205131Parser::StatementWhileContext *ctx)
{
    ExprResult expr = std::any_cast<ExprResult>(visit(ctx->expression()));
    ExprResult stmt = std::any_cast<ExprResult>(visit(ctx->statement()));

    ExprResult res;
    res.text = "while (" + expr.text + ")" + stmt.text;
    logRule(ctx->getStart()->getLine(), "statement : WHILE LPAREN expression RPAREN statement", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementPrintln(CSubset_2205131Parser::StatementPrintlnContext *ctx)
{
    std::string idStr = ctx->ID()->getText();
    if (symbolTable.lookUp(idStr) == nullptr)
    {
        logError(ctx->getStart()->getLine(), "Undeclared variable " + idStr);
    }

    ExprResult res;
    res.text = "printf(" + idStr + ");";
    logRule(ctx->getStart()->getLine(), "statement : PRINTLN LPAREN ID RPAREN SEMICOLON", res.text);
    return res;
}

std::any CSubsetVisitor::visitStatementReturn(CSubset_2205131Parser::StatementReturnContext *ctx)
{
    ExprResult exprRes = std::any_cast<ExprResult>(visit(ctx->expression()));
    std::string retType = normalizeType(exprRes.type);

    ExprResult res;
    res.text = "return " + exprRes.text + ";";
    logRule(ctx->getStart()->getLine(), "statement : RETURN expression SEMICOLON", res.text);
    return res;
}

// ==================== EXPRESSION STATEMENTS ====================

std::any CSubsetVisitor::visitExpressionStatementEmpty(CSubset_2205131Parser::ExpressionStatementEmptyContext *ctx)
{
    ExprResult res;
    res.text = ";";
    logRule(ctx->getStart()->getLine(), "expression_statement : SEMICOLON", res.text);
    return res;
}

std::any CSubsetVisitor::visitExpressionStatement(CSubset_2205131Parser::ExpressionStatementContext *ctx)
{
    ExprResult exprRes = std::any_cast<ExprResult>(visit(ctx->expression()));
    ExprResult res = exprRes;
    res.text = exprRes.text + ";";
    logRule(ctx->getStart()->getLine(), "expression_statement : expression SEMICOLON", res.text);
    return res;
}

// ==================== VARIABLES ====================

std::any CSubsetVisitor::visitVariableID(CSubset_2205131Parser::VariableIDContext *ctx)
{
    std::string varName = ctx->ID()->getText();
    SymbolInfo *sym = symbolTable.lookUp(varName);

    ExprResult res;
    res.name = varName;
    res.text = varName;

    if (sym == nullptr)
    {
        logError(ctx->getStart()->getLine(), "Undeclared variable " + varName);
        res.type = "error";
    }
    else
    {
        if (sym->getIsArray())
        {
            logError(ctx->getStart()->getLine(), "Type mismatch, " + varName + " is an array");
        }
        res.type = normalizeType(sym->getDataType());
    }

    logRule(ctx->getStart()->getLine(), "variable : ID", res.text);
    return res;
}

std::any CSubsetVisitor::visitVariableArray(CSubset_2205131Parser::VariableArrayContext *ctx)
{
    std::string varName = ctx->ID()->getText();
    ExprResult idxRes = std::any_cast<ExprResult>(visit(ctx->expression()));
    SymbolInfo *sym = symbolTable.lookUp(varName);

    ExprResult res;
    res.name = varName;
    res.text = varName + "[" + idxRes.text + "]";

    if (sym == nullptr)
    {
        logError(ctx->getStart()->getLine(), "Undeclared variable " + varName);
        res.type = "error";
    }
    else
    {
        if (!sym->getIsArray())
        {
            logError(ctx->getStart()->getLine(), varName + " not an array");
        }
        if (normalizeType(idxRes.type) != "int")
        {
            logError(ctx->getStart()->getLine(), "Expression inside third brackets not an integer");
        }
        res.type = normalizeType(sym->getDataType());
    }

    logRule(ctx->getStart()->getLine(), "variable : ID LTHIRD expression RTHIRD", res.text);
    return res;
}

// ==================== EXPRESSIONS ====================

std::any CSubsetVisitor::visitExpressionLogic(CSubset_2205131Parser::ExpressionLogicContext *ctx)
{
    ExprResult logicRes = std::any_cast<ExprResult>(visit(ctx->logic_expression()));
    ExprResult res = logicRes;
    logRule(ctx->getStart()->getLine(), "expression : logic expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitExpressionAssignment(CSubset_2205131Parser::ExpressionAssignmentContext *ctx)
{
    ExprResult left = std::any_cast<ExprResult>(visit(ctx->variable()));
    ExprResult right = std::any_cast<ExprResult>(visit(ctx->logic_expression()));

    std::string lType = normalizeType(left.type);
    std::string rType = normalizeType(right.type);

    if (lType == "void" || rType == "void")
    {
        logError(ctx->getStart()->getLine(), "Void function used in expression");
    }
    else if (lType == "int" && rType == "float")
    {
        logError(ctx->getStart()->getLine(), "Type Mismatch");
    }

    ExprResult res;
    res.type = lType;
    res.text = left.text + "=" + right.text;
    logRule(ctx->getStart()->getLine(), "expression : variable ASSIGNOP logic_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitLogicExpressionRel(CSubset_2205131Parser::LogicExpressionRelContext *ctx)
{
    ExprResult relRes = std::any_cast<ExprResult>(visit(ctx->rel_expression()));
    ExprResult res = relRes;
    logRule(ctx->getStart()->getLine(), "logic_expression : rel_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitLogicExpressionLogic(CSubset_2205131Parser::LogicExpressionLogicContext *ctx)
{
    ExprResult left = std::any_cast<ExprResult>(visit(ctx->rel_expression(0)));
    ExprResult right = std::any_cast<ExprResult>(visit(ctx->rel_expression(1)));
    std::string op = ctx->LOGICOP()->getText();

    if (normalizeType(left.type) == "void" || normalizeType(right.type) == "void")
    {
        logError(ctx->getStart()->getLine(), "Void function used in expression");
    }

    ExprResult res;
    res.type = "int";
    res.text = left.text + op + right.text;
    logRule(ctx->getStart()->getLine(), "logic_expression : rel_expression LOGICOP rel_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitRelExpressionSimple(CSubset_2205131Parser::RelExpressionSimpleContext *ctx)
{
    ExprResult simpleRes = std::any_cast<ExprResult>(visit(ctx->simple_expression()));
    ExprResult res = simpleRes;
    logRule(ctx->getStart()->getLine(), "rel_expression : simple_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitRelExpressionRelational(CSubset_2205131Parser::RelExpressionRelationalContext *ctx)
{
    ExprResult left = std::any_cast<ExprResult>(visit(ctx->simple_expression(0)));
    ExprResult right = std::any_cast<ExprResult>(visit(ctx->simple_expression(1)));
    std::string op = ctx->RELOP()->getText();

    if (normalizeType(left.type) == "void" || normalizeType(right.type) == "void")
    {
        logError(ctx->getStart()->getLine(), "Void function used in expression");
    }

    ExprResult res;
    res.type = "int";
    res.text = left.text + op + right.text;
    logRule(ctx->getStart()->getLine(), "rel_expression : simple_expression RELOP simple_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitSimpleExpressionTerm(CSubset_2205131Parser::SimpleExpressionTermContext *ctx)
{
    ExprResult termRes = std::any_cast<ExprResult>(visit(ctx->term()));
    ExprResult res = termRes;
    logRule(ctx->getStart()->getLine(), "simple_expression : term", res.text);
    return res;
}

std::any CSubsetVisitor::visitSimpleExpressionAdd(CSubset_2205131Parser::SimpleExpressionAddContext *ctx)
{
    ExprResult left = std::any_cast<ExprResult>(visit(ctx->simple_expression()));
    ExprResult right = std::any_cast<ExprResult>(visit(ctx->term()));
    std::string op = ctx->ADDOP()->getText();

    std::string lType = normalizeType(left.type);
    std::string rType = normalizeType(right.type);

    if (lType == "void" || rType == "void")
    {
        logError(ctx->getStart()->getLine(), "Void function used in expression");
    }

    ExprResult res;
    res.type = (lType == "float" || rType == "float") ? "float" : "int";
    res.text = left.text + op + right.text;
    logRule(ctx->getStart()->getLine(), "simple_expression : simple_expression ADDOP term", res.text);
    return res;
}

std::any CSubsetVisitor::visitTermUnary(CSubset_2205131Parser::TermUnaryContext *ctx)
{
    ExprResult unaryRes = std::any_cast<ExprResult>(visit(ctx->unary_expression()));
    ExprResult res = unaryRes;
    logRule(ctx->getStart()->getLine(), "term : unary_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitTermMultiply(CSubset_2205131Parser::TermMultiplyContext *ctx)
{
    ExprResult left = std::any_cast<ExprResult>(visit(ctx->term()));
    ExprResult right = std::any_cast<ExprResult>(visit(ctx->unary_expression()));
    std::string op = ctx->MULOP()->getText();

    std::string lType = normalizeType(left.type);
    std::string rType = normalizeType(right.type);

    if (lType == "void" || rType == "void")
    {
        logError(ctx->getStart()->getLine(), "Void function used in expression");
    }

    if (op == "%")
    {
        if (lType != "int" || rType != "int")
        {
            logError(ctx->getStart()->getLine(), "Non-Integer operand on modulus operator");
        }
        if (right.text == "0")
        {
            logError(ctx->getStart()->getLine(), "Modulus by Zero");
        }
    }
    else if (op == "/")
    {
        if (right.text == "0" || right.text == "0.0")
        {
            logError(ctx->getStart()->getLine(), "Division by Zero");
        }
    }

    ExprResult res;
    res.type = (op == "%") ? "int" : ((lType == "float" || rType == "float") ? "float" : "int");
    res.text = left.text + op + right.text;
    logRule(ctx->getStart()->getLine(), "term : term MULOP unary_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitUnaryAddOp(CSubset_2205131Parser::UnaryAddOpContext *ctx)
{
    ExprResult unaryRes = std::any_cast<ExprResult>(visit(ctx->unary_expression()));
    std::string op = ctx->ADDOP()->getText();

    if (normalizeType(unaryRes.type) == "void")
    {
        logError(ctx->getStart()->getLine(), "Void function used in expression");
    }

    ExprResult res = unaryRes;
    res.text = op + unaryRes.text;
    logRule(ctx->getStart()->getLine(), "unary_expression : ADDOP unary_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitUnaryNot(CSubset_2205131Parser::UnaryNotContext *ctx)
{
    ExprResult unaryRes = std::any_cast<ExprResult>(visit(ctx->unary_expression()));

    if (normalizeType(unaryRes.type) == "void")
    {
        logError(ctx->getStart()->getLine(), "Void function used in expression");
    }

    ExprResult res;
    res.type = "int";
    res.text = "!" + unaryRes.text;
    logRule(ctx->getStart()->getLine(), "unary_expression : NOT unary_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitUnaryFactor(CSubset_2205131Parser::UnaryFactorContext *ctx)
{
    ExprResult factorRes = std::any_cast<ExprResult>(visit(ctx->factor()));
    ExprResult res = factorRes;
    logRule(ctx->getStart()->getLine(), "unary_expression : factor", res.text);
    return res;
}

// ==================== FACTORS ====================

std::any CSubsetVisitor::visitFactorVariable(CSubset_2205131Parser::FactorVariableContext *ctx)
{
    ExprResult varRes = std::any_cast<ExprResult>(visit(ctx->variable()));
    ExprResult res = varRes;
    logRule(ctx->getStart()->getLine(), "factor : variable", res.text);
    return res;
}

std::any CSubsetVisitor::visitFactorFunctionCall(CSubset_2205131Parser::FactorFunctionCallContext *ctx)
{
    std::string funcName = ctx->ID()->getText();
    ExprResult argListRes = std::any_cast<ExprResult>(visit(ctx->argument_list()));
    SymbolInfo *sym = symbolTable.lookUp(funcName);

    ExprResult res;
    res.name = funcName;
    res.text = funcName + "(" + argListRes.text + ")";

    if (sym == nullptr)
    {
        logError(ctx->getStart()->getLine(), "Undeclared function " + funcName);
        res.type = "error";
    }
    else if (!sym->getIsFunction())
    {
        logError(ctx->getStart()->getLine(), "'" + funcName + "' is not a function");
        res.type = "error";
    }
    else
    {
        res.type = normalizeType(sym->getReturnType());

        // Validate function argument count & types
        const auto &paramList = sym->getParameterList();
        if (argListRes.args.size() != paramList.size())
        {
            logError(ctx->getStart()->getLine(), "Total number of arguments mismatch in function " + funcName);
        }
        else
        {
            for (size_t i = 0; i < paramList.size(); i++)
            {
                std::string argType = normalizeType(argListRes.args[i].type);
                std::string paramType = normalizeType(paramList[i].type);

                if (argType == "void")
                {
                    logError(ctx->getStart()->getLine(), "Void function used in expression");
                }
                else if (argType != paramType && !(paramType == "float" && argType == "int"))
                {
                    logError(ctx->getStart()->getLine(), std::to_string(i + 1) + "th argument mismatch in function " + funcName);
                }
            }
        }
    }

    logRule(ctx->getStart()->getLine(), "factor : ID LPAREN argument_list RPAREN", res.text);
    return res;
}

std::any CSubsetVisitor::visitFactorParenthesized(CSubset_2205131Parser::FactorParenthesizedContext *ctx)
{
    ExprResult exprRes = std::any_cast<ExprResult>(visit(ctx->expression()));
    ExprResult res = exprRes;
    res.text = "(" + exprRes.text + ")";
    logRule(ctx->getStart()->getLine(), "factor : LPAREN expression RPAREN", res.text);
    return res;
}

std::any CSubsetVisitor::visitFactorInt(CSubset_2205131Parser::FactorIntContext *ctx)
{
    std::string valStr = ctx->CONST_INT()->getText();
    ExprResult res;
    res.type = "int";
    res.text = valStr;
    logRule(ctx->getStart()->getLine(), "factor : CONST_INT", res.text);
    return res;
}

std::any CSubsetVisitor::visitFactorFloat(CSubset_2205131Parser::FactorFloatContext *ctx)
{
    std::string valStr = ctx->CONST_FLOAT()->getText();
    ExprResult res;
    res.type = "float";
    res.text = valStr;
    logRule(ctx->getStart()->getLine(), "factor : CONST_FLOAT", res.text);
    return res;
}

std::any CSubsetVisitor::visitFactorIncrement(CSubset_2205131Parser::FactorIncrementContext *ctx)
{
    ExprResult varRes = std::any_cast<ExprResult>(visit(ctx->variable()));
    ExprResult res = varRes;
    res.text = varRes.text + "++";
    logRule(ctx->getStart()->getLine(), "factor : variable INCOP", res.text);
    return res;
}

std::any CSubsetVisitor::visitFactorDecrement(CSubset_2205131Parser::FactorDecrementContext *ctx)
{
    ExprResult varRes = std::any_cast<ExprResult>(visit(ctx->variable()));
    ExprResult res = varRes;
    res.text = varRes.text + "--";
    logRule(ctx->getStart()->getLine(), "factor : variable DECOP", res.text);
    return res;
}

// ==================== ARGUMENTS ====================

std::any CSubsetVisitor::visitArgumentList(CSubset_2205131Parser::ArgumentListContext *ctx)
{
    ExprResult argsRes = std::any_cast<ExprResult>(visit(ctx->arguments()));
    ExprResult res = argsRes;
    logRule(ctx->getStart()->getLine(), "argument_list : arguments", res.text);
    return res;
}

std::any CSubsetVisitor::visitArgumentListEmpty(CSubset_2205131Parser::ArgumentListEmptyContext *ctx)
{
    ExprResult res;
    res.text = "";
    logRule(ctx->getStart()->getLine(), "argument_list :", res.text);
    return res;
}

std::any CSubsetVisitor::visitArgumentsMultiple(CSubset_2205131Parser::ArgumentsMultipleContext *ctx)
{
    ExprResult argsRes = std::any_cast<ExprResult>(visit(ctx->arguments()));
    ExprResult logicRes = std::any_cast<ExprResult>(visit(ctx->logic_expression()));

    ExprResult res = argsRes;
    res.args.push_back(logicRes);
    res.text = argsRes.text + "," + logicRes.text;
    logRule(ctx->getStart()->getLine(), "arguments : arguments COMMA logic_expression", res.text);
    return res;
}

std::any CSubsetVisitor::visitArgumentsSingle(CSubset_2205131Parser::ArgumentsSingleContext *ctx)
{
    ExprResult logicRes = std::any_cast<ExprResult>(visit(ctx->logic_expression()));

    ExprResult res;
    res.args.push_back(logicRes);
    res.text = logicRes.text;
    logRule(ctx->getStart()->getLine(), "arguments : logic_expression", res.text);
    return res;
}

// ==================== Added Errors ====================
std::any CSubsetVisitor::visitParameterErrAddOp(CSubset_2205131Parser::ParameterErrAddOpContext *ctx)
{
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string opStr = ctx->ADDOP()->getText();
    
    int paramIndex = 1;

    logError(ctx->getStart()->getLine(), "syntax error, unexpected token(s) '" + opStr + "' before ')'");
    logError(ctx->getStart()->getLine(), std::to_string(paramIndex) + "th parameter's name not given in function definition");

    ExprResult res;
    res.params.push_back({normalizeType(typeRes.type), ""});
    res.type = typeRes.type;
    res.text = typeRes.text;

    logRule(ctx->getStart()->getLine(), "parameter_list : type_specifier ADDOP", res.text);
    return res;
}

std::any CSubsetVisitor::visitParameterListErrAddOp(CSubset_2205131Parser::ParameterListErrAddOpContext *ctx)
{
    ExprResult paramListRes = std::any_cast<ExprResult>(visit(ctx->parameter_list()));
    ExprResult typeRes = std::any_cast<ExprResult>(visit(ctx->type_specifier()));
    std::string opStr = ctx->ADDOP()->getText();

    int paramIndex = paramListRes.params.size() + 1;

    logError(ctx->getStart()->getLine(), "syntax error, unexpected token(s) '" + opStr + "' before ','");
    logError(ctx->getStart()->getLine(), std::to_string(paramIndex) + "th parameter's name not given in function definition");

    ExprResult res = paramListRes;
    res.params.push_back({normalizeType(typeRes.type), ""});
    res.type = typeRes.type;
    res.text = paramListRes.text + "," + typeRes.text;

    logRule(ctx->getStart()->getLine(), "parameter_list : parameter_list COMMA type_specifier ADDOP", res.text);
    return res;
}

std::any CSubsetVisitor::visitDeclarationErr(CSubset_2205131Parser::DeclarationErrContext *ctx)
{
    std::string id1 = ctx->ID(0)->getText();
    std::string op = ctx->ADDOP()->getText();
    std::string id2 = ctx->ID(1)->getText();

    logError(ctx->getStart()->getLine(), "syntax error, unexpected token(s) '" + op + " " + id2 + "' in declaration list");

    ExprResult res;
    res.type = "error";
    res.text = id1;

    logRule(ctx->getStart()->getLine(), "declaration_list : ID ADDOP ID", res.text);
    return res;
}

std::any CSubsetVisitor::visitDeclarationListErr(CSubset_2205131Parser::DeclarationListErrContext *ctx)
{
    ExprResult declListRes = std::any_cast<ExprResult>(visit(ctx->declaration_list()));

    std::string id1 = ctx->ID(0)->getText();
    std::string op = ctx->ADDOP()->getText();
    std::string id2 = ctx->ID(1)->getText();

    logError(ctx->getStart()->getLine(), "syntax error, unexpected token(s) '" + op + " " + id2 + "' in declaration list");

    ExprResult res = declListRes;
    res.type = "error";
    res.text = declListRes.text + "," + id1;

    logRule(ctx->getStart()->getLine(), "declaration_list : declaration_list COMMA ID ADDOP ID", res.text);
    return res;
}

std::any CSubsetVisitor::visitSimpleExpressionErrAddAssign(CSubset_2205131Parser::SimpleExpressionErrAddAssignContext *ctx)
{
    ExprResult leftRes = std::any_cast<ExprResult>(visit(ctx->simple_expression()));
    ExprResult rightRes = std::any_cast<ExprResult>(visit(ctx->term()));

    logError(ctx->getStart()->getLine(), "syntax error, invalid operand '=' after '+'");

    ExprResult res;
    res.type = "error";
    res.text = leftRes.text + "+=" + rightRes.text;
    logRule(ctx->getStart()->getLine(), "simple_expression : simple_expression ADDOP ASSIGNOP term", res.text);
    return res;
}

std::any CSubsetVisitor::visitExpressionStatementErrNoSemicolon(
    CSubset_2205131Parser::ExpressionStatementErrNoSemicolonContext *ctx)
{
    ExprResult res = std::any_cast<ExprResult>(visit(ctx->expression()));
    res.type = "error";

    logError(ctx->getStart()->getLine(), "syntax error, missing ';' after expression '" + res.text + "'");
    logRule(ctx->getStart()->getLine(), "expression_statement : expression (missing SEMICOLON)", res.text);

    return res;
}