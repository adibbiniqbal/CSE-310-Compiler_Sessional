#pragma once

#include "antlr4-runtime.h"
#include "CSubset_2205131Parser.h"
#include "CSubset_2205131BaseVisitor.h"
#include "2205131_symbol_table.hpp"
#include <fstream>
#include <map>
#include <string>
#include <vector>

struct ParsedInst
{
    std::string fullLine;
    std::string mnemonic;
    std::string dest;
    std::string src;
};

class FASMCodeGenerator : public CSubset_2205131BaseVisitor
{
private:
    std::ofstream codeStream;
    std::ofstream optStream;
    SymbolTable symbolTable;

    bool insideFunction;
    bool printLibraryUsed;
    bool functionHasReturned;
    int labelCounter;
    int currentParamCount;
    int nextLocalOffset;
    int nextParamOffset;
    std::string currentFunctionName;
    std::string currentVarType;
    std::string currentVarName;
    std::string currentArrayOperand;
    std::vector<Parameter> paramList;
    std::vector<CSubset_2205131Parser::Logic_expressionContext *> currentArguments;

    std::string newLabel();
    void emitStatementLabel();
    std::string operandFor(const std::string &varName);

public:
    FASMCodeGenerator(const std::string &outFilename, const std::string &optFilename, unsigned int buckets);
    ~FASMCodeGenerator();

    // Phase 1
    std::any visitStart(CSubset_2205131Parser::StartContext *ctx) override;
    std::any visitProgramRecursive(CSubset_2205131Parser::ProgramRecursiveContext *ctx) override;
    std::any visitProgramUnit(CSubset_2205131Parser::ProgramUnitContext *ctx) override;
    std::any visitUnitVarDeclaration(CSubset_2205131Parser::UnitVarDeclarationContext *ctx) override;
    std::any visitUnitFuncDefinition(CSubset_2205131Parser::UnitFuncDefinitionContext *ctx) override;
    std::any visitFuncDefinitionNoParams(CSubset_2205131Parser::FuncDefinitionNoParamsContext *ctx) override;
    std::any visitCompoundWithStatements(CSubset_2205131Parser::CompoundWithStatementsContext *ctx) override;
    std::any visitCompoundEmpty(CSubset_2205131Parser::CompoundEmptyContext *ctx) override;
    std::any visitVariableDeclaration(CSubset_2205131Parser::VariableDeclarationContext *ctx) override;
    std::any visitTypeInt(CSubset_2205131Parser::TypeIntContext *ctx) override;
    std::any visitTypeVoid(CSubset_2205131Parser::TypeVoidContext *ctx) override;
    std::any visitDeclarationListID(CSubset_2205131Parser::DeclarationListIDContext *ctx) override;
    std::any visitDeclarationID(CSubset_2205131Parser::DeclarationIDContext *ctx) override;
    std::any visitStatementsSingle(CSubset_2205131Parser::StatementsSingleContext *ctx) override;
    std::any visitStatementsMultiple(CSubset_2205131Parser::StatementsMultipleContext *ctx) override;
    std::any visitStatementVarDeclaration(CSubset_2205131Parser::StatementVarDeclarationContext *ctx) override;
    std::any visitStatementExpression(CSubset_2205131Parser::StatementExpressionContext *ctx) override;
    std::any visitStatementCompound(CSubset_2205131Parser::StatementCompoundContext *ctx) override;
    std::any visitStatementPrintln(CSubset_2205131Parser::StatementPrintlnContext *ctx) override;
    std::any visitStatementReturn(CSubset_2205131Parser::StatementReturnContext *ctx) override;
    std::any visitExpressionStatementEmpty(CSubset_2205131Parser::ExpressionStatementEmptyContext *ctx) override;
    std::any visitExpressionStatement(CSubset_2205131Parser::ExpressionStatementContext *ctx) override;
    std::any visitVariableID(CSubset_2205131Parser::VariableIDContext *ctx) override;
    std::any visitExpressionLogic(CSubset_2205131Parser::ExpressionLogicContext *ctx) override;
    std::any visitExpressionAssignment(CSubset_2205131Parser::ExpressionAssignmentContext *ctx) override;
    std::any visitLogicExpressionRel(CSubset_2205131Parser::LogicExpressionRelContext *ctx) override;
    std::any visitLogicExpressionLogic(CSubset_2205131Parser::LogicExpressionLogicContext *ctx) override;
    std::any visitRelExpressionSimple(CSubset_2205131Parser::RelExpressionSimpleContext *ctx) override;
    std::any visitRelExpressionRelational(CSubset_2205131Parser::RelExpressionRelationalContext *ctx) override;
    std::any visitSimpleExpressionTerm(CSubset_2205131Parser::SimpleExpressionTermContext *ctx) override;
    std::any visitSimpleExpressionAdd(CSubset_2205131Parser::SimpleExpressionAddContext *ctx) override;
    std::any visitTermUnary(CSubset_2205131Parser::TermUnaryContext *ctx) override;
    std::any visitTermMultiply(CSubset_2205131Parser::TermMultiplyContext *ctx) override;
    std::any visitUnaryAddOp(CSubset_2205131Parser::UnaryAddOpContext *ctx) override;
    std::any visitUnaryNot(CSubset_2205131Parser::UnaryNotContext *ctx) override;
    std::any visitUnaryFactor(CSubset_2205131Parser::UnaryFactorContext *ctx) override;
    std::any visitFactorVariable(CSubset_2205131Parser::FactorVariableContext *ctx) override;
    std::any visitFactorParenthesized(CSubset_2205131Parser::FactorParenthesizedContext *ctx) override;
    std::any visitFactorInt(CSubset_2205131Parser::FactorIntContext *ctx) override;
    std::any visitFactorFloat(CSubset_2205131Parser::FactorFloatContext *ctx) override;
    std::any visitFactorIncrement(CSubset_2205131Parser::FactorIncrementContext *ctx) override;
    std::any visitFactorDecrement(CSubset_2205131Parser::FactorDecrementContext *ctx) override;

    // Phase 2
    std::any visitUnitFuncDeclaration(CSubset_2205131Parser::UnitFuncDeclarationContext *ctx) override;
    std::any visitFuncDeclarationWithParams(CSubset_2205131Parser::FuncDeclarationWithParamsContext *ctx) override;
    std::any visitFuncDeclarationNoParams(CSubset_2205131Parser::FuncDeclarationNoParamsContext *ctx) override;
    std::any visitFuncDefinitionWithParams(CSubset_2205131Parser::FuncDefinitionWithParamsContext *ctx) override;
    std::any visitParameterWithID(CSubset_2205131Parser::ParameterWithIDContext *ctx) override;
    std::any visitParameterListWithID(CSubset_2205131Parser::ParameterListWithIDContext *ctx) override;
    std::any visitParameterWithoutID(CSubset_2205131Parser::ParameterWithoutIDContext *ctx) override;
    std::any visitParameterListWithoutID(CSubset_2205131Parser::ParameterListWithoutIDContext *ctx) override;
    std::any visitDeclarationListArray(CSubset_2205131Parser::DeclarationListArrayContext *ctx) override;
    std::any visitDeclarationArray(CSubset_2205131Parser::DeclarationArrayContext *ctx) override;
    std::any visitVariableArray(CSubset_2205131Parser::VariableArrayContext *ctx) override;
    std::any visitStatementIf(CSubset_2205131Parser::StatementIfContext *ctx) override;
    std::any visitStatementIfElse(CSubset_2205131Parser::StatementIfElseContext *ctx) override;
    std::any visitStatementWhile(CSubset_2205131Parser::StatementWhileContext *ctx) override;
    std::any visitStatementFor(CSubset_2205131Parser::StatementForContext *ctx) override;
    std::any visitFactorFunctionCall(CSubset_2205131Parser::FactorFunctionCallContext *ctx) override;
    std::any visitArgumentList(CSubset_2205131Parser::ArgumentListContext *ctx) override;
    std::any visitArgumentListEmpty(CSubset_2205131Parser::ArgumentListEmptyContext *ctx) override;
    std::any visitArgumentsSingle(CSubset_2205131Parser::ArgumentsSingleContext *ctx) override;
    std::any visitArgumentsMultiple(CSubset_2205131Parser::ArgumentsMultipleContext *ctx) override;
    std::any visitTypeFloat(CSubset_2205131Parser::TypeFloatContext *ctx) override;

    // Optimization & Helpers
    void appendPrintNumberProcedure();
    void closeCodeStream();
    void runPeepholeOptimizer(const std::string &inFilename);
    void finalizeCodeGeneration();
    void collectUnits(CSubset_2205131Parser::ProgramContext *ctx, std::vector<CSubset_2205131Parser::UnitContext *> &globalUnits, std::vector<CSubset_2205131Parser::UnitContext *> &functionUnits);
};