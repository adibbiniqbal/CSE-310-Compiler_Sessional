#pragma once

#include <any>
#include <string>
#include <vector>
#include <fstream>
#include <iostream>
#include "CSubset_2205131BaseVisitor.h"
#include "2205131_symbol_table.hpp"

struct ExprResult
{
    std::string type = "";
    bool isArray = false;
    std::string name = "";
    std::string text = "";
    std::vector<Parameter> params;
    std::vector<SymbolInfo *> declList;
    std::vector<ExprResult> args;
};

static std::string normalizeType(std::string type)
{
    std::transform(type.begin(), type.end(), type.begin(), ::tolower);
    return type;
}

class CSubsetVisitor : public CSubset_2205131BaseVisitor
{
private:
    SymbolTable symbolTable;
    std::ofstream logFile;
    std::ofstream errorFile;
    int errorCount;

    void logRule(int line, const std::string &ruleHeader, const std::string &ruleText);
    void logError(int line, const std::string &message);

public:
    CSubsetVisitor(const std::string &logPath, const std::string &errorPath);
    ~CSubsetVisitor();

    int getErrorCount() const;

    virtual std::any visitStart(CSubset_2205131Parser::StartContext *ctx) override;
    virtual std::any visitProgramRecursive(CSubset_2205131Parser::ProgramRecursiveContext *ctx) override;
    virtual std::any visitProgramUnit(CSubset_2205131Parser::ProgramUnitContext *ctx) override;
    virtual std::any visitUnitVarDeclaration(CSubset_2205131Parser::UnitVarDeclarationContext *ctx) override;
    virtual std::any visitUnitFuncDeclaration(CSubset_2205131Parser::UnitFuncDeclarationContext *ctx) override;
    virtual std::any visitUnitFuncDefinition(CSubset_2205131Parser::UnitFuncDefinitionContext *ctx) override;
    virtual std::any visitFuncDeclarationWithParams(CSubset_2205131Parser::FuncDeclarationWithParamsContext *ctx) override;
    virtual std::any visitFuncDeclarationNoParams(CSubset_2205131Parser::FuncDeclarationNoParamsContext *ctx) override;
    virtual std::any visitFuncDefinitionWithParams(CSubset_2205131Parser::FuncDefinitionWithParamsContext *ctx) override;
    virtual std::any visitFuncDefinitionNoParams(CSubset_2205131Parser::FuncDefinitionNoParamsContext *ctx) override;
    virtual std::any visitParameterListWithID(CSubset_2205131Parser::ParameterListWithIDContext *ctx) override;
    virtual std::any visitParameterListWithoutID(CSubset_2205131Parser::ParameterListWithoutIDContext *ctx) override;
    virtual std::any visitParameterWithID(CSubset_2205131Parser::ParameterWithIDContext *ctx) override;
    virtual std::any visitParameterWithoutID(CSubset_2205131Parser::ParameterWithoutIDContext *ctx) override;
    virtual std::any visitCompoundWithStatements(CSubset_2205131Parser::CompoundWithStatementsContext *ctx) override;
    virtual std::any visitCompoundEmpty(CSubset_2205131Parser::CompoundEmptyContext *ctx) override;
    virtual std::any visitVariableDeclaration(CSubset_2205131Parser::VariableDeclarationContext *ctx) override;
    virtual std::any visitTypeInt(CSubset_2205131Parser::TypeIntContext *ctx) override;
    virtual std::any visitTypeFloat(CSubset_2205131Parser::TypeFloatContext *ctx) override;
    virtual std::any visitTypeVoid(CSubset_2205131Parser::TypeVoidContext *ctx) override;
    virtual std::any visitDeclarationListID(CSubset_2205131Parser::DeclarationListIDContext *ctx) override;
    virtual std::any visitDeclarationListArray(CSubset_2205131Parser::DeclarationListArrayContext *ctx) override;
    virtual std::any visitDeclarationID(CSubset_2205131Parser::DeclarationIDContext *ctx) override;
    virtual std::any visitDeclarationArray(CSubset_2205131Parser::DeclarationArrayContext *ctx) override;
    virtual std::any visitStatementsSingle(CSubset_2205131Parser::StatementsSingleContext *ctx) override;
    virtual std::any visitStatementsMultiple(CSubset_2205131Parser::StatementsMultipleContext *ctx) override;
    virtual std::any visitStatementVarDeclaration(CSubset_2205131Parser::StatementVarDeclarationContext *ctx) override;
    virtual std::any visitStatementExpression(CSubset_2205131Parser::StatementExpressionContext *ctx) override;
    virtual std::any visitStatementCompound(CSubset_2205131Parser::StatementCompoundContext *ctx) override;
    virtual std::any visitStatementFor(CSubset_2205131Parser::StatementForContext *ctx) override;
    virtual std::any visitStatementIf(CSubset_2205131Parser::StatementIfContext *ctx) override;
    virtual std::any visitStatementIfElse(CSubset_2205131Parser::StatementIfElseContext *ctx) override;
    virtual std::any visitStatementWhile(CSubset_2205131Parser::StatementWhileContext *ctx) override;
    virtual std::any visitStatementPrintln(CSubset_2205131Parser::StatementPrintlnContext *ctx) override;
    virtual std::any visitStatementReturn(CSubset_2205131Parser::StatementReturnContext *ctx) override;
    virtual std::any visitExpressionStatementEmpty(CSubset_2205131Parser::ExpressionStatementEmptyContext *ctx) override;
    virtual std::any visitExpressionStatement(CSubset_2205131Parser::ExpressionStatementContext *ctx) override;
    virtual std::any visitVariableID(CSubset_2205131Parser::VariableIDContext *ctx) override;
    virtual std::any visitVariableArray(CSubset_2205131Parser::VariableArrayContext *ctx) override;
    virtual std::any visitExpressionLogic(CSubset_2205131Parser::ExpressionLogicContext *ctx) override;
    virtual std::any visitExpressionAssignment(CSubset_2205131Parser::ExpressionAssignmentContext *ctx) override;
    virtual std::any visitLogicExpressionRel(CSubset_2205131Parser::LogicExpressionRelContext *ctx) override;
    virtual std::any visitLogicExpressionLogic(CSubset_2205131Parser::LogicExpressionLogicContext *ctx) override;
    virtual std::any visitRelExpressionSimple(CSubset_2205131Parser::RelExpressionSimpleContext *ctx) override;
    virtual std::any visitRelExpressionRelational(CSubset_2205131Parser::RelExpressionRelationalContext *ctx) override;
    virtual std::any visitSimpleExpressionTerm(CSubset_2205131Parser::SimpleExpressionTermContext *ctx) override;
    virtual std::any visitSimpleExpressionAdd(CSubset_2205131Parser::SimpleExpressionAddContext *ctx) override;
    virtual std::any visitTermUnary(CSubset_2205131Parser::TermUnaryContext *ctx) override;
    virtual std::any visitTermMultiply(CSubset_2205131Parser::TermMultiplyContext *ctx) override;
    virtual std::any visitUnaryAddOp(CSubset_2205131Parser::UnaryAddOpContext *ctx) override;
    virtual std::any visitUnaryNot(CSubset_2205131Parser::UnaryNotContext *ctx) override;
    virtual std::any visitUnaryFactor(CSubset_2205131Parser::UnaryFactorContext *ctx) override;
    virtual std::any visitFactorVariable(CSubset_2205131Parser::FactorVariableContext *ctx) override;
    virtual std::any visitFactorFunctionCall(CSubset_2205131Parser::FactorFunctionCallContext *ctx) override;
    virtual std::any visitFactorParenthesized(CSubset_2205131Parser::FactorParenthesizedContext *ctx) override;
    virtual std::any visitFactorInt(CSubset_2205131Parser::FactorIntContext *ctx) override;
    virtual std::any visitFactorFloat(CSubset_2205131Parser::FactorFloatContext *ctx) override;
    virtual std::any visitFactorIncrement(CSubset_2205131Parser::FactorIncrementContext *ctx) override;
    virtual std::any visitFactorDecrement(CSubset_2205131Parser::FactorDecrementContext *ctx) override;
    virtual std::any visitArgumentList(CSubset_2205131Parser::ArgumentListContext *ctx) override;
    virtual std::any visitArgumentListEmpty(CSubset_2205131Parser::ArgumentListEmptyContext *ctx) override;
    virtual std::any visitArgumentsMultiple(CSubset_2205131Parser::ArgumentsMultipleContext *ctx) override;
    virtual std::any visitArgumentsSingle(CSubset_2205131Parser::ArgumentsSingleContext *ctx) override;
    virtual std::any visitParameterErrAddOp(CSubset_2205131Parser::ParameterErrAddOpContext *ctx) override;
    virtual std::any visitParameterListErrAddOp(CSubset_2205131Parser::ParameterListErrAddOpContext *ctx) override;
    virtual std::any visitDeclarationErr(CSubset_2205131Parser::DeclarationErrContext *ctx) override;
    virtual std::any visitDeclarationListErr(CSubset_2205131Parser::DeclarationListErrContext *ctx) override;
    virtual std::any visitSimpleExpressionErrAddAssign(CSubset_2205131Parser::SimpleExpressionErrAddAssignContext *ctx) override;
    virtual std::any visitExpressionStatementErrNoSemicolon(CSubset_2205131Parser::ExpressionStatementErrNoSemicolonContext *ctx) override;
};