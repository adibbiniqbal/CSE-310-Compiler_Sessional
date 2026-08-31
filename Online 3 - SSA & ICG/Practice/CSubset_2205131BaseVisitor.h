
// Generated from CSubset_2205131.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "CSubset_2205131Visitor.h"


/**
 * This class provides an empty implementation of CSubset_2205131Visitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  CSubset_2205131BaseVisitor : public CSubset_2205131Visitor {
public:

  virtual std::any visitStart(CSubset_2205131Parser::StartContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProgramRecursive(CSubset_2205131Parser::ProgramRecursiveContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProgramUnit(CSubset_2205131Parser::ProgramUnitContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnitVarDeclaration(CSubset_2205131Parser::UnitVarDeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnitFuncDefinition(CSubset_2205131Parser::UnitFuncDefinitionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncDefinitionNoParams(CSubset_2205131Parser::FuncDefinitionNoParamsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCompoundWithStatements(CSubset_2205131Parser::CompoundWithStatementsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCompoundEmpty(CSubset_2205131Parser::CompoundEmptyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariableDeclaration(CSubset_2205131Parser::VariableDeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeInt(CSubset_2205131Parser::TypeIntContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeVoid(CSubset_2205131Parser::TypeVoidContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDeclarationListAssign(CSubset_2205131Parser::DeclarationListAssignContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDeclarationAssign(CSubset_2205131Parser::DeclarationAssignContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDeclarationListID(CSubset_2205131Parser::DeclarationListIDContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDeclarationID(CSubset_2205131Parser::DeclarationIDContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementsSingle(CSubset_2205131Parser::StatementsSingleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementsMultiple(CSubset_2205131Parser::StatementsMultipleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementVarDeclaration(CSubset_2205131Parser::StatementVarDeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementExpression(CSubset_2205131Parser::StatementExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementCompound(CSubset_2205131Parser::StatementCompoundContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementPrintln(CSubset_2205131Parser::StatementPrintlnContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementPrintlist(CSubset_2205131Parser::StatementPrintlistContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementReturn(CSubset_2205131Parser::StatementReturnContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprlst(CSubset_2205131Parser::ExprlstContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprsingle(CSubset_2205131Parser::ExprsingleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionStatementEmpty(CSubset_2205131Parser::ExpressionStatementEmptyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionStatement(CSubset_2205131Parser::ExpressionStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariableID(CSubset_2205131Parser::VariableIDContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionLogic(CSubset_2205131Parser::ExpressionLogicContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionAssignment(CSubset_2205131Parser::ExpressionAssignmentContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionAddAssign(CSubset_2205131Parser::ExpressionAddAssignContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionMulAssign(CSubset_2205131Parser::ExpressionMulAssignContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogicExpressionLogic(CSubset_2205131Parser::LogicExpressionLogicContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogicExpressionRel(CSubset_2205131Parser::LogicExpressionRelContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRelExpressionSimple(CSubset_2205131Parser::RelExpressionSimpleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRelExpressionRelational(CSubset_2205131Parser::RelExpressionRelationalContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSimpleExpressionTerm(CSubset_2205131Parser::SimpleExpressionTermContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSimpleExpressionAdd(CSubset_2205131Parser::SimpleExpressionAddContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTermUnary(CSubset_2205131Parser::TermUnaryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTermMultiply(CSubset_2205131Parser::TermMultiplyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnaryAddOp(CSubset_2205131Parser::UnaryAddOpContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnaryNot(CSubset_2205131Parser::UnaryNotContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnaryFactor(CSubset_2205131Parser::UnaryFactorContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorVariable(CSubset_2205131Parser::FactorVariableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorParenthesized(CSubset_2205131Parser::FactorParenthesizedContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorInt(CSubset_2205131Parser::FactorIntContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorFloat(CSubset_2205131Parser::FactorFloatContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorIncrement(CSubset_2205131Parser::FactorIncrementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorDecrement(CSubset_2205131Parser::FactorDecrementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorPreInc(CSubset_2205131Parser::FactorPreIncContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactorPreDec(CSubset_2205131Parser::FactorPreDecContext *ctx) override {
    return visitChildren(ctx);
  }


};

