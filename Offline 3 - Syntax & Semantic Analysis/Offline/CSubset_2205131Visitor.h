
// Generated from CSubset_2205131.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "CSubset_2205131Parser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by CSubset_2205131Parser.
 */
class  CSubset_2205131Visitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by CSubset_2205131Parser.
   */
    virtual std::any visitStart(CSubset_2205131Parser::StartContext *context) = 0;

    virtual std::any visitProgramRecursive(CSubset_2205131Parser::ProgramRecursiveContext *context) = 0;

    virtual std::any visitProgramUnit(CSubset_2205131Parser::ProgramUnitContext *context) = 0;

    virtual std::any visitUnitVarDeclaration(CSubset_2205131Parser::UnitVarDeclarationContext *context) = 0;

    virtual std::any visitUnitFuncDeclaration(CSubset_2205131Parser::UnitFuncDeclarationContext *context) = 0;

    virtual std::any visitUnitFuncDefinition(CSubset_2205131Parser::UnitFuncDefinitionContext *context) = 0;

    virtual std::any visitFuncDeclarationWithParams(CSubset_2205131Parser::FuncDeclarationWithParamsContext *context) = 0;

    virtual std::any visitFuncDeclarationNoParams(CSubset_2205131Parser::FuncDeclarationNoParamsContext *context) = 0;

    virtual std::any visitFuncDefinitionWithParams(CSubset_2205131Parser::FuncDefinitionWithParamsContext *context) = 0;

    virtual std::any visitFuncDefinitionNoParams(CSubset_2205131Parser::FuncDefinitionNoParamsContext *context) = 0;

    virtual std::any visitParameterWithID(CSubset_2205131Parser::ParameterWithIDContext *context) = 0;

    virtual std::any visitParameterErrAddOp(CSubset_2205131Parser::ParameterErrAddOpContext *context) = 0;

    virtual std::any visitParameterListWithoutID(CSubset_2205131Parser::ParameterListWithoutIDContext *context) = 0;

    virtual std::any visitParameterListErrAddOp(CSubset_2205131Parser::ParameterListErrAddOpContext *context) = 0;

    virtual std::any visitParameterListWithID(CSubset_2205131Parser::ParameterListWithIDContext *context) = 0;

    virtual std::any visitParameterWithoutID(CSubset_2205131Parser::ParameterWithoutIDContext *context) = 0;

    virtual std::any visitCompoundWithStatements(CSubset_2205131Parser::CompoundWithStatementsContext *context) = 0;

    virtual std::any visitCompoundEmpty(CSubset_2205131Parser::CompoundEmptyContext *context) = 0;

    virtual std::any visitVariableDeclaration(CSubset_2205131Parser::VariableDeclarationContext *context) = 0;

    virtual std::any visitTypeInt(CSubset_2205131Parser::TypeIntContext *context) = 0;

    virtual std::any visitTypeFloat(CSubset_2205131Parser::TypeFloatContext *context) = 0;

    virtual std::any visitTypeVoid(CSubset_2205131Parser::TypeVoidContext *context) = 0;

    virtual std::any visitDeclarationListErr(CSubset_2205131Parser::DeclarationListErrContext *context) = 0;

    virtual std::any visitDeclarationListArray(CSubset_2205131Parser::DeclarationListArrayContext *context) = 0;

    virtual std::any visitDeclarationListID(CSubset_2205131Parser::DeclarationListIDContext *context) = 0;

    virtual std::any visitDeclarationArray(CSubset_2205131Parser::DeclarationArrayContext *context) = 0;

    virtual std::any visitDeclarationID(CSubset_2205131Parser::DeclarationIDContext *context) = 0;

    virtual std::any visitDeclarationErr(CSubset_2205131Parser::DeclarationErrContext *context) = 0;

    virtual std::any visitStatementsSingle(CSubset_2205131Parser::StatementsSingleContext *context) = 0;

    virtual std::any visitStatementsMultiple(CSubset_2205131Parser::StatementsMultipleContext *context) = 0;

    virtual std::any visitStatementVarDeclaration(CSubset_2205131Parser::StatementVarDeclarationContext *context) = 0;

    virtual std::any visitStatementExpression(CSubset_2205131Parser::StatementExpressionContext *context) = 0;

    virtual std::any visitStatementCompound(CSubset_2205131Parser::StatementCompoundContext *context) = 0;

    virtual std::any visitStatementFor(CSubset_2205131Parser::StatementForContext *context) = 0;

    virtual std::any visitStatementIf(CSubset_2205131Parser::StatementIfContext *context) = 0;

    virtual std::any visitStatementIfElse(CSubset_2205131Parser::StatementIfElseContext *context) = 0;

    virtual std::any visitStatementWhile(CSubset_2205131Parser::StatementWhileContext *context) = 0;

    virtual std::any visitStatementPrintln(CSubset_2205131Parser::StatementPrintlnContext *context) = 0;

    virtual std::any visitStatementReturn(CSubset_2205131Parser::StatementReturnContext *context) = 0;

    virtual std::any visitExpressionStatementEmpty(CSubset_2205131Parser::ExpressionStatementEmptyContext *context) = 0;

    virtual std::any visitExpressionStatement(CSubset_2205131Parser::ExpressionStatementContext *context) = 0;

    virtual std::any visitExpressionStatementErrNoSemicolon(CSubset_2205131Parser::ExpressionStatementErrNoSemicolonContext *context) = 0;

    virtual std::any visitSimpleExpressionErrAddAssign(CSubset_2205131Parser::SimpleExpressionErrAddAssignContext *context) = 0;

    virtual std::any visitVariableID(CSubset_2205131Parser::VariableIDContext *context) = 0;

    virtual std::any visitVariableArray(CSubset_2205131Parser::VariableArrayContext *context) = 0;

    virtual std::any visitExpressionLogic(CSubset_2205131Parser::ExpressionLogicContext *context) = 0;

    virtual std::any visitExpressionAssignment(CSubset_2205131Parser::ExpressionAssignmentContext *context) = 0;

    virtual std::any visitLogicExpressionRel(CSubset_2205131Parser::LogicExpressionRelContext *context) = 0;

    virtual std::any visitLogicExpressionLogic(CSubset_2205131Parser::LogicExpressionLogicContext *context) = 0;

    virtual std::any visitRelExpressionSimple(CSubset_2205131Parser::RelExpressionSimpleContext *context) = 0;

    virtual std::any visitRelExpressionRelational(CSubset_2205131Parser::RelExpressionRelationalContext *context) = 0;

    virtual std::any visitSimpleExpressionTerm(CSubset_2205131Parser::SimpleExpressionTermContext *context) = 0;

    virtual std::any visitSimpleExpressionAdd(CSubset_2205131Parser::SimpleExpressionAddContext *context) = 0;

    virtual std::any visitTermUnary(CSubset_2205131Parser::TermUnaryContext *context) = 0;

    virtual std::any visitTermMultiply(CSubset_2205131Parser::TermMultiplyContext *context) = 0;

    virtual std::any visitUnaryAddOp(CSubset_2205131Parser::UnaryAddOpContext *context) = 0;

    virtual std::any visitUnaryNot(CSubset_2205131Parser::UnaryNotContext *context) = 0;

    virtual std::any visitUnaryFactor(CSubset_2205131Parser::UnaryFactorContext *context) = 0;

    virtual std::any visitFactorVariable(CSubset_2205131Parser::FactorVariableContext *context) = 0;

    virtual std::any visitFactorFunctionCall(CSubset_2205131Parser::FactorFunctionCallContext *context) = 0;

    virtual std::any visitFactorParenthesized(CSubset_2205131Parser::FactorParenthesizedContext *context) = 0;

    virtual std::any visitFactorInt(CSubset_2205131Parser::FactorIntContext *context) = 0;

    virtual std::any visitFactorFloat(CSubset_2205131Parser::FactorFloatContext *context) = 0;

    virtual std::any visitFactorIncrement(CSubset_2205131Parser::FactorIncrementContext *context) = 0;

    virtual std::any visitFactorDecrement(CSubset_2205131Parser::FactorDecrementContext *context) = 0;

    virtual std::any visitArgumentList(CSubset_2205131Parser::ArgumentListContext *context) = 0;

    virtual std::any visitArgumentListEmpty(CSubset_2205131Parser::ArgumentListEmptyContext *context) = 0;

    virtual std::any visitArgumentsSingle(CSubset_2205131Parser::ArgumentsSingleContext *context) = 0;

    virtual std::any visitArgumentsMultiple(CSubset_2205131Parser::ArgumentsMultipleContext *context) = 0;


};

