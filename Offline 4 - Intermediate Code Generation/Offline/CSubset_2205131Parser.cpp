
// Generated from CSubset_2205131.g4 by ANTLR 4.13.2


#include "CSubset_2205131Visitor.h"

#include "CSubset_2205131Parser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct CSubset_2205131ParserStaticData final {
  CSubset_2205131ParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  CSubset_2205131ParserStaticData(const CSubset_2205131ParserStaticData&) = delete;
  CSubset_2205131ParserStaticData(CSubset_2205131ParserStaticData&&) = delete;
  CSubset_2205131ParserStaticData& operator=(const CSubset_2205131ParserStaticData&) = delete;
  CSubset_2205131ParserStaticData& operator=(CSubset_2205131ParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag csubset_2205131ParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<CSubset_2205131ParserStaticData> csubset_2205131ParserStaticData = nullptr;

void csubset_2205131ParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (csubset_2205131ParserStaticData != nullptr) {
    return;
  }
#else
  assert(csubset_2205131ParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<CSubset_2205131ParserStaticData>(
    std::vector<std::string>{
      "start", "program", "unit", "func_definition", "compound_statement", 
      "var_declaration", "type_specifier", "declaration_list", "statements", 
      "statement", "expression_statement", "variable", "expression", "logic_expression", 
      "rel_expression", "simple_expression", "term", "unary_expression", 
      "factor"
    },
    std::vector<std::string>{
      "", "", "", "", "", "'if'", "'else'", "'for'", "'while'", "'println'", 
      "'return'", "'int'", "'float'", "'void'", "'('", "')'", "'{'", "'}'", 
      "'['", "']'", "';'", "','", "", "", "'++'", "'--'", "'!'", "", "", 
      "'='"
    },
    std::vector<std::string>{
      "", "LINE_COMMENT", "BLOCK_COMMENT", "STRING", "WS", "IF", "ELSE", 
      "FOR", "WHILE", "PRINTLN", "RETURN", "INT", "FLOAT", "VOID", "LPAREN", 
      "RPAREN", "LCURL", "RCURL", "LTHIRD", "RTHIRD", "SEMICOLON", "COMMA", 
      "ADDOP", "MULOP", "INCOP", "DECOP", "NOT", "RELOP", "LOGICOP", "ASSIGNOP", 
      "ID", "CONST_INT", "CONST_FLOAT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,32,185,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,1,0,1,0,1,1,1,1,1,1,1,1,1,
  	1,5,1,46,8,1,10,1,12,1,49,9,1,1,2,1,2,3,2,53,8,2,1,3,1,3,1,3,1,3,1,3,
  	1,3,1,4,1,4,1,4,1,4,1,4,1,4,3,4,67,8,4,1,5,1,5,1,5,1,5,1,6,1,6,3,6,75,
  	8,6,1,7,1,7,1,7,1,7,1,7,1,7,5,7,83,8,7,10,7,12,7,86,9,7,1,8,1,8,1,8,1,
  	8,1,8,5,8,93,8,8,10,8,12,8,96,9,8,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,
  	1,9,1,9,1,9,3,9,110,8,9,1,10,1,10,1,10,1,10,3,10,116,8,10,1,11,1,11,1,
  	12,1,12,1,12,1,12,1,12,3,12,125,8,12,1,13,1,13,1,13,1,13,1,13,3,13,132,
  	8,13,1,14,1,14,1,14,1,14,1,14,3,14,139,8,14,1,15,1,15,1,15,1,15,1,15,
  	1,15,5,15,147,8,15,10,15,12,15,150,9,15,1,16,1,16,1,16,1,16,1,16,1,16,
  	5,16,158,8,16,10,16,12,16,161,9,16,1,17,1,17,1,17,1,17,1,17,3,17,168,
  	8,17,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,
  	3,18,183,8,18,1,18,0,5,2,14,16,30,32,19,0,2,4,6,8,10,12,14,16,18,20,22,
  	24,26,28,30,32,34,36,0,0,188,0,38,1,0,0,0,2,40,1,0,0,0,4,52,1,0,0,0,6,
  	54,1,0,0,0,8,66,1,0,0,0,10,68,1,0,0,0,12,74,1,0,0,0,14,76,1,0,0,0,16,
  	87,1,0,0,0,18,109,1,0,0,0,20,115,1,0,0,0,22,117,1,0,0,0,24,124,1,0,0,
  	0,26,131,1,0,0,0,28,138,1,0,0,0,30,140,1,0,0,0,32,151,1,0,0,0,34,167,
  	1,0,0,0,36,182,1,0,0,0,38,39,3,2,1,0,39,1,1,0,0,0,40,41,6,1,-1,0,41,42,
  	3,4,2,0,42,47,1,0,0,0,43,44,10,2,0,0,44,46,3,4,2,0,45,43,1,0,0,0,46,49,
  	1,0,0,0,47,45,1,0,0,0,47,48,1,0,0,0,48,3,1,0,0,0,49,47,1,0,0,0,50,53,
  	3,10,5,0,51,53,3,6,3,0,52,50,1,0,0,0,52,51,1,0,0,0,53,5,1,0,0,0,54,55,
  	3,12,6,0,55,56,5,30,0,0,56,57,5,14,0,0,57,58,5,15,0,0,58,59,3,8,4,0,59,
  	7,1,0,0,0,60,61,5,16,0,0,61,62,3,16,8,0,62,63,5,17,0,0,63,67,1,0,0,0,
  	64,65,5,16,0,0,65,67,5,17,0,0,66,60,1,0,0,0,66,64,1,0,0,0,67,9,1,0,0,
  	0,68,69,3,12,6,0,69,70,3,14,7,0,70,71,5,20,0,0,71,11,1,0,0,0,72,75,5,
  	11,0,0,73,75,5,13,0,0,74,72,1,0,0,0,74,73,1,0,0,0,75,13,1,0,0,0,76,77,
  	6,7,-1,0,77,78,5,30,0,0,78,84,1,0,0,0,79,80,10,2,0,0,80,81,5,21,0,0,81,
  	83,5,30,0,0,82,79,1,0,0,0,83,86,1,0,0,0,84,82,1,0,0,0,84,85,1,0,0,0,85,
  	15,1,0,0,0,86,84,1,0,0,0,87,88,6,8,-1,0,88,89,3,18,9,0,89,94,1,0,0,0,
  	90,91,10,1,0,0,91,93,3,18,9,0,92,90,1,0,0,0,93,96,1,0,0,0,94,92,1,0,0,
  	0,94,95,1,0,0,0,95,17,1,0,0,0,96,94,1,0,0,0,97,110,3,10,5,0,98,110,3,
  	20,10,0,99,110,3,8,4,0,100,101,5,9,0,0,101,102,5,14,0,0,102,103,5,30,
  	0,0,103,104,5,15,0,0,104,110,5,20,0,0,105,106,5,10,0,0,106,107,3,24,12,
  	0,107,108,5,20,0,0,108,110,1,0,0,0,109,97,1,0,0,0,109,98,1,0,0,0,109,
  	99,1,0,0,0,109,100,1,0,0,0,109,105,1,0,0,0,110,19,1,0,0,0,111,116,5,20,
  	0,0,112,113,3,24,12,0,113,114,5,20,0,0,114,116,1,0,0,0,115,111,1,0,0,
  	0,115,112,1,0,0,0,116,21,1,0,0,0,117,118,5,30,0,0,118,23,1,0,0,0,119,
  	125,3,26,13,0,120,121,3,22,11,0,121,122,5,29,0,0,122,123,3,26,13,0,123,
  	125,1,0,0,0,124,119,1,0,0,0,124,120,1,0,0,0,125,25,1,0,0,0,126,132,3,
  	28,14,0,127,128,3,28,14,0,128,129,5,28,0,0,129,130,3,28,14,0,130,132,
  	1,0,0,0,131,126,1,0,0,0,131,127,1,0,0,0,132,27,1,0,0,0,133,139,3,30,15,
  	0,134,135,3,30,15,0,135,136,5,27,0,0,136,137,3,30,15,0,137,139,1,0,0,
  	0,138,133,1,0,0,0,138,134,1,0,0,0,139,29,1,0,0,0,140,141,6,15,-1,0,141,
  	142,3,32,16,0,142,148,1,0,0,0,143,144,10,1,0,0,144,145,5,22,0,0,145,147,
  	3,32,16,0,146,143,1,0,0,0,147,150,1,0,0,0,148,146,1,0,0,0,148,149,1,0,
  	0,0,149,31,1,0,0,0,150,148,1,0,0,0,151,152,6,16,-1,0,152,153,3,34,17,
  	0,153,159,1,0,0,0,154,155,10,1,0,0,155,156,5,23,0,0,156,158,3,34,17,0,
  	157,154,1,0,0,0,158,161,1,0,0,0,159,157,1,0,0,0,159,160,1,0,0,0,160,33,
  	1,0,0,0,161,159,1,0,0,0,162,163,5,22,0,0,163,168,3,34,17,0,164,165,5,
  	26,0,0,165,168,3,34,17,0,166,168,3,36,18,0,167,162,1,0,0,0,167,164,1,
  	0,0,0,167,166,1,0,0,0,168,35,1,0,0,0,169,183,3,22,11,0,170,171,5,14,0,
  	0,171,172,3,24,12,0,172,173,5,15,0,0,173,183,1,0,0,0,174,183,5,31,0,0,
  	175,183,5,32,0,0,176,177,3,22,11,0,177,178,5,24,0,0,178,183,1,0,0,0,179,
  	180,3,22,11,0,180,181,5,25,0,0,181,183,1,0,0,0,182,169,1,0,0,0,182,170,
  	1,0,0,0,182,174,1,0,0,0,182,175,1,0,0,0,182,176,1,0,0,0,182,179,1,0,0,
  	0,183,37,1,0,0,0,15,47,52,66,74,84,94,109,115,124,131,138,148,159,167,
  	182
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  csubset_2205131ParserStaticData = std::move(staticData);
}

}

CSubset_2205131Parser::CSubset_2205131Parser(TokenStream *input) : CSubset_2205131Parser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

CSubset_2205131Parser::CSubset_2205131Parser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  CSubset_2205131Parser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *csubset_2205131ParserStaticData->atn, csubset_2205131ParserStaticData->decisionToDFA, csubset_2205131ParserStaticData->sharedContextCache, options);
}

CSubset_2205131Parser::~CSubset_2205131Parser() {
  delete _interpreter;
}

const atn::ATN& CSubset_2205131Parser::getATN() const {
  return *csubset_2205131ParserStaticData->atn;
}

std::string CSubset_2205131Parser::getGrammarFileName() const {
  return "CSubset_2205131.g4";
}

const std::vector<std::string>& CSubset_2205131Parser::getRuleNames() const {
  return csubset_2205131ParserStaticData->ruleNames;
}

const dfa::Vocabulary& CSubset_2205131Parser::getVocabulary() const {
  return csubset_2205131ParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView CSubset_2205131Parser::getSerializedATN() const {
  return csubset_2205131ParserStaticData->serializedATN;
}


//----------------- StartContext ------------------------------------------------------------------

CSubset_2205131Parser::StartContext::StartContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

CSubset_2205131Parser::ProgramContext* CSubset_2205131Parser::StartContext::program() {
  return getRuleContext<CSubset_2205131Parser::ProgramContext>(0);
}


size_t CSubset_2205131Parser::StartContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleStart;
}


std::any CSubset_2205131Parser::StartContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStart(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::StartContext* CSubset_2205131Parser::start() {
  StartContext *_localctx = _tracker.createInstance<StartContext>(_ctx, getState());
  enterRule(_localctx, 0, CSubset_2205131Parser::RuleStart);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(38);
    program(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ProgramContext ------------------------------------------------------------------

CSubset_2205131Parser::ProgramContext::ProgramContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::ProgramContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleProgram;
}

void CSubset_2205131Parser::ProgramContext::copyFrom(ProgramContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ProgramRecursiveContext ------------------------------------------------------------------

CSubset_2205131Parser::ProgramContext* CSubset_2205131Parser::ProgramRecursiveContext::program() {
  return getRuleContext<CSubset_2205131Parser::ProgramContext>(0);
}

CSubset_2205131Parser::UnitContext* CSubset_2205131Parser::ProgramRecursiveContext::unit() {
  return getRuleContext<CSubset_2205131Parser::UnitContext>(0);
}

CSubset_2205131Parser::ProgramRecursiveContext::ProgramRecursiveContext(ProgramContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ProgramRecursiveContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitProgramRecursive(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ProgramUnitContext ------------------------------------------------------------------

CSubset_2205131Parser::UnitContext* CSubset_2205131Parser::ProgramUnitContext::unit() {
  return getRuleContext<CSubset_2205131Parser::UnitContext>(0);
}

CSubset_2205131Parser::ProgramUnitContext::ProgramUnitContext(ProgramContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ProgramUnitContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitProgramUnit(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::ProgramContext* CSubset_2205131Parser::program() {
   return program(0);
}

CSubset_2205131Parser::ProgramContext* CSubset_2205131Parser::program(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CSubset_2205131Parser::ProgramContext *_localctx = _tracker.createInstance<ProgramContext>(_ctx, parentState);
  CSubset_2205131Parser::ProgramContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 2;
  enterRecursionRule(_localctx, 2, CSubset_2205131Parser::RuleProgram, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<ProgramUnitContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(41);
    unit();
    _ctx->stop = _input->LT(-1);
    setState(47);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<ProgramRecursiveContext>(_tracker.createInstance<ProgramContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleProgram);
        setState(43);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(44);
        unit(); 
      }
      setState(49);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- UnitContext ------------------------------------------------------------------

CSubset_2205131Parser::UnitContext::UnitContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::UnitContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleUnit;
}

void CSubset_2205131Parser::UnitContext::copyFrom(UnitContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- UnitVarDeclarationContext ------------------------------------------------------------------

CSubset_2205131Parser::Var_declarationContext* CSubset_2205131Parser::UnitVarDeclarationContext::var_declaration() {
  return getRuleContext<CSubset_2205131Parser::Var_declarationContext>(0);
}

CSubset_2205131Parser::UnitVarDeclarationContext::UnitVarDeclarationContext(UnitContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::UnitVarDeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitUnitVarDeclaration(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UnitFuncDefinitionContext ------------------------------------------------------------------

CSubset_2205131Parser::Func_definitionContext* CSubset_2205131Parser::UnitFuncDefinitionContext::func_definition() {
  return getRuleContext<CSubset_2205131Parser::Func_definitionContext>(0);
}

CSubset_2205131Parser::UnitFuncDefinitionContext::UnitFuncDefinitionContext(UnitContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::UnitFuncDefinitionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitUnitFuncDefinition(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::UnitContext* CSubset_2205131Parser::unit() {
  UnitContext *_localctx = _tracker.createInstance<UnitContext>(_ctx, getState());
  enterRule(_localctx, 4, CSubset_2205131Parser::RuleUnit);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(52);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 1, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::UnitVarDeclarationContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(50);
      var_declaration();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::UnitFuncDefinitionContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(51);
      func_definition();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Func_definitionContext ------------------------------------------------------------------

CSubset_2205131Parser::Func_definitionContext::Func_definitionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Func_definitionContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleFunc_definition;
}

void CSubset_2205131Parser::Func_definitionContext::copyFrom(Func_definitionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- FuncDefinitionNoParamsContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::FuncDefinitionNoParamsContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDefinitionNoParamsContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDefinitionNoParamsContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDefinitionNoParamsContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

CSubset_2205131Parser::Compound_statementContext* CSubset_2205131Parser::FuncDefinitionNoParamsContext::compound_statement() {
  return getRuleContext<CSubset_2205131Parser::Compound_statementContext>(0);
}

CSubset_2205131Parser::FuncDefinitionNoParamsContext::FuncDefinitionNoParamsContext(Func_definitionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FuncDefinitionNoParamsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFuncDefinitionNoParams(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Func_definitionContext* CSubset_2205131Parser::func_definition() {
  Func_definitionContext *_localctx = _tracker.createInstance<Func_definitionContext>(_ctx, getState());
  enterRule(_localctx, 6, CSubset_2205131Parser::RuleFunc_definition);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    _localctx = _tracker.createInstance<CSubset_2205131Parser::FuncDefinitionNoParamsContext>(_localctx);
    enterOuterAlt(_localctx, 1);
    setState(54);
    type_specifier();
    setState(55);
    match(CSubset_2205131Parser::ID);
    setState(56);
    match(CSubset_2205131Parser::LPAREN);
    setState(57);
    match(CSubset_2205131Parser::RPAREN);
    setState(58);
    compound_statement();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Compound_statementContext ------------------------------------------------------------------

CSubset_2205131Parser::Compound_statementContext::Compound_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Compound_statementContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleCompound_statement;
}

void CSubset_2205131Parser::Compound_statementContext::copyFrom(Compound_statementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- CompoundWithStatementsContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::CompoundWithStatementsContext::LCURL() {
  return getToken(CSubset_2205131Parser::LCURL, 0);
}

CSubset_2205131Parser::StatementsContext* CSubset_2205131Parser::CompoundWithStatementsContext::statements() {
  return getRuleContext<CSubset_2205131Parser::StatementsContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::CompoundWithStatementsContext::RCURL() {
  return getToken(CSubset_2205131Parser::RCURL, 0);
}

CSubset_2205131Parser::CompoundWithStatementsContext::CompoundWithStatementsContext(Compound_statementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::CompoundWithStatementsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitCompoundWithStatements(this);
  else
    return visitor->visitChildren(this);
}
//----------------- CompoundEmptyContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::CompoundEmptyContext::LCURL() {
  return getToken(CSubset_2205131Parser::LCURL, 0);
}

tree::TerminalNode* CSubset_2205131Parser::CompoundEmptyContext::RCURL() {
  return getToken(CSubset_2205131Parser::RCURL, 0);
}

CSubset_2205131Parser::CompoundEmptyContext::CompoundEmptyContext(Compound_statementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::CompoundEmptyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitCompoundEmpty(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Compound_statementContext* CSubset_2205131Parser::compound_statement() {
  Compound_statementContext *_localctx = _tracker.createInstance<Compound_statementContext>(_ctx, getState());
  enterRule(_localctx, 8, CSubset_2205131Parser::RuleCompound_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(66);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::CompoundWithStatementsContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(60);
      match(CSubset_2205131Parser::LCURL);
      setState(61);
      statements(0);
      setState(62);
      match(CSubset_2205131Parser::RCURL);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::CompoundEmptyContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(64);
      match(CSubset_2205131Parser::LCURL);
      setState(65);
      match(CSubset_2205131Parser::RCURL);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Var_declarationContext ------------------------------------------------------------------

CSubset_2205131Parser::Var_declarationContext::Var_declarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Var_declarationContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleVar_declaration;
}

void CSubset_2205131Parser::Var_declarationContext::copyFrom(Var_declarationContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- VariableDeclarationContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::VariableDeclarationContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

CSubset_2205131Parser::Declaration_listContext* CSubset_2205131Parser::VariableDeclarationContext::declaration_list() {
  return getRuleContext<CSubset_2205131Parser::Declaration_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::VariableDeclarationContext::SEMICOLON() {
  return getToken(CSubset_2205131Parser::SEMICOLON, 0);
}

CSubset_2205131Parser::VariableDeclarationContext::VariableDeclarationContext(Var_declarationContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::VariableDeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitVariableDeclaration(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Var_declarationContext* CSubset_2205131Parser::var_declaration() {
  Var_declarationContext *_localctx = _tracker.createInstance<Var_declarationContext>(_ctx, getState());
  enterRule(_localctx, 10, CSubset_2205131Parser::RuleVar_declaration);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    _localctx = _tracker.createInstance<CSubset_2205131Parser::VariableDeclarationContext>(_localctx);
    enterOuterAlt(_localctx, 1);
    setState(68);
    type_specifier();
    setState(69);
    declaration_list(0);
    setState(70);
    match(CSubset_2205131Parser::SEMICOLON);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Type_specifierContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext::Type_specifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Type_specifierContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleType_specifier;
}

void CSubset_2205131Parser::Type_specifierContext::copyFrom(Type_specifierContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- TypeVoidContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::TypeVoidContext::VOID() {
  return getToken(CSubset_2205131Parser::VOID, 0);
}

CSubset_2205131Parser::TypeVoidContext::TypeVoidContext(Type_specifierContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::TypeVoidContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitTypeVoid(this);
  else
    return visitor->visitChildren(this);
}
//----------------- TypeIntContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::TypeIntContext::INT() {
  return getToken(CSubset_2205131Parser::INT, 0);
}

CSubset_2205131Parser::TypeIntContext::TypeIntContext(Type_specifierContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::TypeIntContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitTypeInt(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::type_specifier() {
  Type_specifierContext *_localctx = _tracker.createInstance<Type_specifierContext>(_ctx, getState());
  enterRule(_localctx, 12, CSubset_2205131Parser::RuleType_specifier);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(74);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CSubset_2205131Parser::INT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::TypeIntContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(72);
        match(CSubset_2205131Parser::INT);
        break;
      }

      case CSubset_2205131Parser::VOID: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::TypeVoidContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(73);
        match(CSubset_2205131Parser::VOID);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Declaration_listContext ------------------------------------------------------------------

CSubset_2205131Parser::Declaration_listContext::Declaration_listContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Declaration_listContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleDeclaration_list;
}

void CSubset_2205131Parser::Declaration_listContext::copyFrom(Declaration_listContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- DeclarationListIDContext ------------------------------------------------------------------

CSubset_2205131Parser::Declaration_listContext* CSubset_2205131Parser::DeclarationListIDContext::declaration_list() {
  return getRuleContext<CSubset_2205131Parser::Declaration_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListIDContext::COMMA() {
  return getToken(CSubset_2205131Parser::COMMA, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListIDContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

CSubset_2205131Parser::DeclarationListIDContext::DeclarationListIDContext(Declaration_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::DeclarationListIDContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitDeclarationListID(this);
  else
    return visitor->visitChildren(this);
}
//----------------- DeclarationIDContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::DeclarationIDContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

CSubset_2205131Parser::DeclarationIDContext::DeclarationIDContext(Declaration_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::DeclarationIDContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitDeclarationID(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::Declaration_listContext* CSubset_2205131Parser::declaration_list() {
   return declaration_list(0);
}

CSubset_2205131Parser::Declaration_listContext* CSubset_2205131Parser::declaration_list(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CSubset_2205131Parser::Declaration_listContext *_localctx = _tracker.createInstance<Declaration_listContext>(_ctx, parentState);
  CSubset_2205131Parser::Declaration_listContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 14;
  enterRecursionRule(_localctx, 14, CSubset_2205131Parser::RuleDeclaration_list, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<DeclarationIDContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(77);
    match(CSubset_2205131Parser::ID);
    _ctx->stop = _input->LT(-1);
    setState(84);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<DeclarationListIDContext>(_tracker.createInstance<Declaration_listContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleDeclaration_list);
        setState(79);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(80);
        match(CSubset_2205131Parser::COMMA);
        setState(81);
        match(CSubset_2205131Parser::ID); 
      }
      setState(86);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- StatementsContext ------------------------------------------------------------------

CSubset_2205131Parser::StatementsContext::StatementsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::StatementsContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleStatements;
}

void CSubset_2205131Parser::StatementsContext::copyFrom(StatementsContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- StatementsSingleContext ------------------------------------------------------------------

CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::StatementsSingleContext::statement() {
  return getRuleContext<CSubset_2205131Parser::StatementContext>(0);
}

CSubset_2205131Parser::StatementsSingleContext::StatementsSingleContext(StatementsContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementsSingleContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementsSingle(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementsMultipleContext ------------------------------------------------------------------

CSubset_2205131Parser::StatementsContext* CSubset_2205131Parser::StatementsMultipleContext::statements() {
  return getRuleContext<CSubset_2205131Parser::StatementsContext>(0);
}

CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::StatementsMultipleContext::statement() {
  return getRuleContext<CSubset_2205131Parser::StatementContext>(0);
}

CSubset_2205131Parser::StatementsMultipleContext::StatementsMultipleContext(StatementsContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementsMultipleContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementsMultiple(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::StatementsContext* CSubset_2205131Parser::statements() {
   return statements(0);
}

CSubset_2205131Parser::StatementsContext* CSubset_2205131Parser::statements(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CSubset_2205131Parser::StatementsContext *_localctx = _tracker.createInstance<StatementsContext>(_ctx, parentState);
  CSubset_2205131Parser::StatementsContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 16;
  enterRecursionRule(_localctx, 16, CSubset_2205131Parser::RuleStatements, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<StatementsSingleContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(88);
    statement();
    _ctx->stop = _input->LT(-1);
    setState(94);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<StatementsMultipleContext>(_tracker.createInstance<StatementsContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleStatements);
        setState(90);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(91);
        statement(); 
      }
      setState(96);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

CSubset_2205131Parser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::StatementContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleStatement;
}

void CSubset_2205131Parser::StatementContext::copyFrom(StatementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- StatementReturnContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::StatementReturnContext::RETURN() {
  return getToken(CSubset_2205131Parser::RETURN, 0);
}

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::StatementReturnContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementReturnContext::SEMICOLON() {
  return getToken(CSubset_2205131Parser::SEMICOLON, 0);
}

CSubset_2205131Parser::StatementReturnContext::StatementReturnContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementReturnContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementReturn(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementExpressionContext ------------------------------------------------------------------

CSubset_2205131Parser::Expression_statementContext* CSubset_2205131Parser::StatementExpressionContext::expression_statement() {
  return getRuleContext<CSubset_2205131Parser::Expression_statementContext>(0);
}

CSubset_2205131Parser::StatementExpressionContext::StatementExpressionContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementCompoundContext ------------------------------------------------------------------

CSubset_2205131Parser::Compound_statementContext* CSubset_2205131Parser::StatementCompoundContext::compound_statement() {
  return getRuleContext<CSubset_2205131Parser::Compound_statementContext>(0);
}

CSubset_2205131Parser::StatementCompoundContext::StatementCompoundContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementCompoundContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementCompound(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementPrintlnContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::StatementPrintlnContext::PRINTLN() {
  return getToken(CSubset_2205131Parser::PRINTLN, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementPrintlnContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementPrintlnContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementPrintlnContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementPrintlnContext::SEMICOLON() {
  return getToken(CSubset_2205131Parser::SEMICOLON, 0);
}

CSubset_2205131Parser::StatementPrintlnContext::StatementPrintlnContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementPrintlnContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementPrintln(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementVarDeclarationContext ------------------------------------------------------------------

CSubset_2205131Parser::Var_declarationContext* CSubset_2205131Parser::StatementVarDeclarationContext::var_declaration() {
  return getRuleContext<CSubset_2205131Parser::Var_declarationContext>(0);
}

CSubset_2205131Parser::StatementVarDeclarationContext::StatementVarDeclarationContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementVarDeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementVarDeclaration(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 18, CSubset_2205131Parser::RuleStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(109);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CSubset_2205131Parser::INT:
      case CSubset_2205131Parser::VOID: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementVarDeclarationContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(97);
        var_declaration();
        break;
      }

      case CSubset_2205131Parser::LPAREN:
      case CSubset_2205131Parser::SEMICOLON:
      case CSubset_2205131Parser::ADDOP:
      case CSubset_2205131Parser::NOT:
      case CSubset_2205131Parser::ID:
      case CSubset_2205131Parser::CONST_INT:
      case CSubset_2205131Parser::CONST_FLOAT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementExpressionContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(98);
        expression_statement();
        break;
      }

      case CSubset_2205131Parser::LCURL: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementCompoundContext>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(99);
        compound_statement();
        break;
      }

      case CSubset_2205131Parser::PRINTLN: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementPrintlnContext>(_localctx);
        enterOuterAlt(_localctx, 4);
        setState(100);
        match(CSubset_2205131Parser::PRINTLN);
        setState(101);
        match(CSubset_2205131Parser::LPAREN);
        setState(102);
        match(CSubset_2205131Parser::ID);
        setState(103);
        match(CSubset_2205131Parser::RPAREN);
        setState(104);
        match(CSubset_2205131Parser::SEMICOLON);
        break;
      }

      case CSubset_2205131Parser::RETURN: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementReturnContext>(_localctx);
        enterOuterAlt(_localctx, 5);
        setState(105);
        match(CSubset_2205131Parser::RETURN);
        setState(106);
        expression();
        setState(107);
        match(CSubset_2205131Parser::SEMICOLON);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Expression_statementContext ------------------------------------------------------------------

CSubset_2205131Parser::Expression_statementContext::Expression_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Expression_statementContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleExpression_statement;
}

void CSubset_2205131Parser::Expression_statementContext::copyFrom(Expression_statementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ExpressionStatementEmptyContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::ExpressionStatementEmptyContext::SEMICOLON() {
  return getToken(CSubset_2205131Parser::SEMICOLON, 0);
}

CSubset_2205131Parser::ExpressionStatementEmptyContext::ExpressionStatementEmptyContext(Expression_statementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ExpressionStatementEmptyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitExpressionStatementEmpty(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionStatementContext ------------------------------------------------------------------

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::ExpressionStatementContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ExpressionStatementContext::SEMICOLON() {
  return getToken(CSubset_2205131Parser::SEMICOLON, 0);
}

CSubset_2205131Parser::ExpressionStatementContext::ExpressionStatementContext(Expression_statementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ExpressionStatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitExpressionStatement(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Expression_statementContext* CSubset_2205131Parser::expression_statement() {
  Expression_statementContext *_localctx = _tracker.createInstance<Expression_statementContext>(_ctx, getState());
  enterRule(_localctx, 20, CSubset_2205131Parser::RuleExpression_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(115);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CSubset_2205131Parser::SEMICOLON: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionStatementEmptyContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(111);
        match(CSubset_2205131Parser::SEMICOLON);
        break;
      }

      case CSubset_2205131Parser::LPAREN:
      case CSubset_2205131Parser::ADDOP:
      case CSubset_2205131Parser::NOT:
      case CSubset_2205131Parser::ID:
      case CSubset_2205131Parser::CONST_INT:
      case CSubset_2205131Parser::CONST_FLOAT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionStatementContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(112);
        expression();
        setState(113);
        match(CSubset_2205131Parser::SEMICOLON);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VariableContext ------------------------------------------------------------------

CSubset_2205131Parser::VariableContext::VariableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::VariableContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleVariable;
}

void CSubset_2205131Parser::VariableContext::copyFrom(VariableContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- VariableIDContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::VariableIDContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

CSubset_2205131Parser::VariableIDContext::VariableIDContext(VariableContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::VariableIDContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitVariableID(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::VariableContext* CSubset_2205131Parser::variable() {
  VariableContext *_localctx = _tracker.createInstance<VariableContext>(_ctx, getState());
  enterRule(_localctx, 22, CSubset_2205131Parser::RuleVariable);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    _localctx = _tracker.createInstance<CSubset_2205131Parser::VariableIDContext>(_localctx);
    enterOuterAlt(_localctx, 1);
    setState(117);
    match(CSubset_2205131Parser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionContext ------------------------------------------------------------------

CSubset_2205131Parser::ExpressionContext::ExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::ExpressionContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleExpression;
}

void CSubset_2205131Parser::ExpressionContext::copyFrom(ExpressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ExpressionLogicContext ------------------------------------------------------------------

CSubset_2205131Parser::Logic_expressionContext* CSubset_2205131Parser::ExpressionLogicContext::logic_expression() {
  return getRuleContext<CSubset_2205131Parser::Logic_expressionContext>(0);
}

CSubset_2205131Parser::ExpressionLogicContext::ExpressionLogicContext(ExpressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ExpressionLogicContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitExpressionLogic(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionAssignmentContext ------------------------------------------------------------------

CSubset_2205131Parser::VariableContext* CSubset_2205131Parser::ExpressionAssignmentContext::variable() {
  return getRuleContext<CSubset_2205131Parser::VariableContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ExpressionAssignmentContext::ASSIGNOP() {
  return getToken(CSubset_2205131Parser::ASSIGNOP, 0);
}

CSubset_2205131Parser::Logic_expressionContext* CSubset_2205131Parser::ExpressionAssignmentContext::logic_expression() {
  return getRuleContext<CSubset_2205131Parser::Logic_expressionContext>(0);
}

CSubset_2205131Parser::ExpressionAssignmentContext::ExpressionAssignmentContext(ExpressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ExpressionAssignmentContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitExpressionAssignment(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::expression() {
  ExpressionContext *_localctx = _tracker.createInstance<ExpressionContext>(_ctx, getState());
  enterRule(_localctx, 24, CSubset_2205131Parser::RuleExpression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(124);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionLogicContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(119);
      logic_expression();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionAssignmentContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(120);
      variable();
      setState(121);
      match(CSubset_2205131Parser::ASSIGNOP);
      setState(122);
      logic_expression();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Logic_expressionContext ------------------------------------------------------------------

CSubset_2205131Parser::Logic_expressionContext::Logic_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Logic_expressionContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleLogic_expression;
}

void CSubset_2205131Parser::Logic_expressionContext::copyFrom(Logic_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- LogicExpressionLogicContext ------------------------------------------------------------------

std::vector<CSubset_2205131Parser::Rel_expressionContext *> CSubset_2205131Parser::LogicExpressionLogicContext::rel_expression() {
  return getRuleContexts<CSubset_2205131Parser::Rel_expressionContext>();
}

CSubset_2205131Parser::Rel_expressionContext* CSubset_2205131Parser::LogicExpressionLogicContext::rel_expression(size_t i) {
  return getRuleContext<CSubset_2205131Parser::Rel_expressionContext>(i);
}

tree::TerminalNode* CSubset_2205131Parser::LogicExpressionLogicContext::LOGICOP() {
  return getToken(CSubset_2205131Parser::LOGICOP, 0);
}

CSubset_2205131Parser::LogicExpressionLogicContext::LogicExpressionLogicContext(Logic_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::LogicExpressionLogicContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitLogicExpressionLogic(this);
  else
    return visitor->visitChildren(this);
}
//----------------- LogicExpressionRelContext ------------------------------------------------------------------

CSubset_2205131Parser::Rel_expressionContext* CSubset_2205131Parser::LogicExpressionRelContext::rel_expression() {
  return getRuleContext<CSubset_2205131Parser::Rel_expressionContext>(0);
}

CSubset_2205131Parser::LogicExpressionRelContext::LogicExpressionRelContext(Logic_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::LogicExpressionRelContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitLogicExpressionRel(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Logic_expressionContext* CSubset_2205131Parser::logic_expression() {
  Logic_expressionContext *_localctx = _tracker.createInstance<Logic_expressionContext>(_ctx, getState());
  enterRule(_localctx, 26, CSubset_2205131Parser::RuleLogic_expression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(131);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::LogicExpressionRelContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(126);
      rel_expression();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::LogicExpressionLogicContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(127);
      rel_expression();
      setState(128);
      match(CSubset_2205131Parser::LOGICOP);
      setState(129);
      rel_expression();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Rel_expressionContext ------------------------------------------------------------------

CSubset_2205131Parser::Rel_expressionContext::Rel_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Rel_expressionContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleRel_expression;
}

void CSubset_2205131Parser::Rel_expressionContext::copyFrom(Rel_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- RelExpressionRelationalContext ------------------------------------------------------------------

std::vector<CSubset_2205131Parser::Simple_expressionContext *> CSubset_2205131Parser::RelExpressionRelationalContext::simple_expression() {
  return getRuleContexts<CSubset_2205131Parser::Simple_expressionContext>();
}

CSubset_2205131Parser::Simple_expressionContext* CSubset_2205131Parser::RelExpressionRelationalContext::simple_expression(size_t i) {
  return getRuleContext<CSubset_2205131Parser::Simple_expressionContext>(i);
}

tree::TerminalNode* CSubset_2205131Parser::RelExpressionRelationalContext::RELOP() {
  return getToken(CSubset_2205131Parser::RELOP, 0);
}

CSubset_2205131Parser::RelExpressionRelationalContext::RelExpressionRelationalContext(Rel_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::RelExpressionRelationalContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitRelExpressionRelational(this);
  else
    return visitor->visitChildren(this);
}
//----------------- RelExpressionSimpleContext ------------------------------------------------------------------

CSubset_2205131Parser::Simple_expressionContext* CSubset_2205131Parser::RelExpressionSimpleContext::simple_expression() {
  return getRuleContext<CSubset_2205131Parser::Simple_expressionContext>(0);
}

CSubset_2205131Parser::RelExpressionSimpleContext::RelExpressionSimpleContext(Rel_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::RelExpressionSimpleContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitRelExpressionSimple(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Rel_expressionContext* CSubset_2205131Parser::rel_expression() {
  Rel_expressionContext *_localctx = _tracker.createInstance<Rel_expressionContext>(_ctx, getState());
  enterRule(_localctx, 28, CSubset_2205131Parser::RuleRel_expression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(138);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::RelExpressionSimpleContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(133);
      simple_expression(0);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::RelExpressionRelationalContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(134);
      simple_expression(0);
      setState(135);
      match(CSubset_2205131Parser::RELOP);
      setState(136);
      simple_expression(0);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Simple_expressionContext ------------------------------------------------------------------

CSubset_2205131Parser::Simple_expressionContext::Simple_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Simple_expressionContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleSimple_expression;
}

void CSubset_2205131Parser::Simple_expressionContext::copyFrom(Simple_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- SimpleExpressionTermContext ------------------------------------------------------------------

CSubset_2205131Parser::TermContext* CSubset_2205131Parser::SimpleExpressionTermContext::term() {
  return getRuleContext<CSubset_2205131Parser::TermContext>(0);
}

CSubset_2205131Parser::SimpleExpressionTermContext::SimpleExpressionTermContext(Simple_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::SimpleExpressionTermContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitSimpleExpressionTerm(this);
  else
    return visitor->visitChildren(this);
}
//----------------- SimpleExpressionAddContext ------------------------------------------------------------------

CSubset_2205131Parser::Simple_expressionContext* CSubset_2205131Parser::SimpleExpressionAddContext::simple_expression() {
  return getRuleContext<CSubset_2205131Parser::Simple_expressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::SimpleExpressionAddContext::ADDOP() {
  return getToken(CSubset_2205131Parser::ADDOP, 0);
}

CSubset_2205131Parser::TermContext* CSubset_2205131Parser::SimpleExpressionAddContext::term() {
  return getRuleContext<CSubset_2205131Parser::TermContext>(0);
}

CSubset_2205131Parser::SimpleExpressionAddContext::SimpleExpressionAddContext(Simple_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::SimpleExpressionAddContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitSimpleExpressionAdd(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::Simple_expressionContext* CSubset_2205131Parser::simple_expression() {
   return simple_expression(0);
}

CSubset_2205131Parser::Simple_expressionContext* CSubset_2205131Parser::simple_expression(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CSubset_2205131Parser::Simple_expressionContext *_localctx = _tracker.createInstance<Simple_expressionContext>(_ctx, parentState);
  CSubset_2205131Parser::Simple_expressionContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 30;
  enterRecursionRule(_localctx, 30, CSubset_2205131Parser::RuleSimple_expression, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<SimpleExpressionTermContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(141);
    term(0);
    _ctx->stop = _input->LT(-1);
    setState(148);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<SimpleExpressionAddContext>(_tracker.createInstance<Simple_expressionContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleSimple_expression);
        setState(143);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(144);
        match(CSubset_2205131Parser::ADDOP);
        setState(145);
        term(0); 
      }
      setState(150);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- TermContext ------------------------------------------------------------------

CSubset_2205131Parser::TermContext::TermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::TermContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleTerm;
}

void CSubset_2205131Parser::TermContext::copyFrom(TermContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- TermUnaryContext ------------------------------------------------------------------

CSubset_2205131Parser::Unary_expressionContext* CSubset_2205131Parser::TermUnaryContext::unary_expression() {
  return getRuleContext<CSubset_2205131Parser::Unary_expressionContext>(0);
}

CSubset_2205131Parser::TermUnaryContext::TermUnaryContext(TermContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::TermUnaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitTermUnary(this);
  else
    return visitor->visitChildren(this);
}
//----------------- TermMultiplyContext ------------------------------------------------------------------

CSubset_2205131Parser::TermContext* CSubset_2205131Parser::TermMultiplyContext::term() {
  return getRuleContext<CSubset_2205131Parser::TermContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::TermMultiplyContext::MULOP() {
  return getToken(CSubset_2205131Parser::MULOP, 0);
}

CSubset_2205131Parser::Unary_expressionContext* CSubset_2205131Parser::TermMultiplyContext::unary_expression() {
  return getRuleContext<CSubset_2205131Parser::Unary_expressionContext>(0);
}

CSubset_2205131Parser::TermMultiplyContext::TermMultiplyContext(TermContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::TermMultiplyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitTermMultiply(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::TermContext* CSubset_2205131Parser::term() {
   return term(0);
}

CSubset_2205131Parser::TermContext* CSubset_2205131Parser::term(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CSubset_2205131Parser::TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, parentState);
  CSubset_2205131Parser::TermContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 32;
  enterRecursionRule(_localctx, 32, CSubset_2205131Parser::RuleTerm, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<TermUnaryContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(152);
    unary_expression();
    _ctx->stop = _input->LT(-1);
    setState(159);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<TermMultiplyContext>(_tracker.createInstance<TermContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleTerm);
        setState(154);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(155);
        match(CSubset_2205131Parser::MULOP);
        setState(156);
        unary_expression(); 
      }
      setState(161);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- Unary_expressionContext ------------------------------------------------------------------

CSubset_2205131Parser::Unary_expressionContext::Unary_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Unary_expressionContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleUnary_expression;
}

void CSubset_2205131Parser::Unary_expressionContext::copyFrom(Unary_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- UnaryNotContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::UnaryNotContext::NOT() {
  return getToken(CSubset_2205131Parser::NOT, 0);
}

CSubset_2205131Parser::Unary_expressionContext* CSubset_2205131Parser::UnaryNotContext::unary_expression() {
  return getRuleContext<CSubset_2205131Parser::Unary_expressionContext>(0);
}

CSubset_2205131Parser::UnaryNotContext::UnaryNotContext(Unary_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::UnaryNotContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitUnaryNot(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UnaryFactorContext ------------------------------------------------------------------

CSubset_2205131Parser::FactorContext* CSubset_2205131Parser::UnaryFactorContext::factor() {
  return getRuleContext<CSubset_2205131Parser::FactorContext>(0);
}

CSubset_2205131Parser::UnaryFactorContext::UnaryFactorContext(Unary_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::UnaryFactorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitUnaryFactor(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UnaryAddOpContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::UnaryAddOpContext::ADDOP() {
  return getToken(CSubset_2205131Parser::ADDOP, 0);
}

CSubset_2205131Parser::Unary_expressionContext* CSubset_2205131Parser::UnaryAddOpContext::unary_expression() {
  return getRuleContext<CSubset_2205131Parser::Unary_expressionContext>(0);
}

CSubset_2205131Parser::UnaryAddOpContext::UnaryAddOpContext(Unary_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::UnaryAddOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitUnaryAddOp(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Unary_expressionContext* CSubset_2205131Parser::unary_expression() {
  Unary_expressionContext *_localctx = _tracker.createInstance<Unary_expressionContext>(_ctx, getState());
  enterRule(_localctx, 34, CSubset_2205131Parser::RuleUnary_expression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(167);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CSubset_2205131Parser::ADDOP: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::UnaryAddOpContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(162);
        match(CSubset_2205131Parser::ADDOP);
        setState(163);
        unary_expression();
        break;
      }

      case CSubset_2205131Parser::NOT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::UnaryNotContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(164);
        match(CSubset_2205131Parser::NOT);
        setState(165);
        unary_expression();
        break;
      }

      case CSubset_2205131Parser::LPAREN:
      case CSubset_2205131Parser::ID:
      case CSubset_2205131Parser::CONST_INT:
      case CSubset_2205131Parser::CONST_FLOAT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::UnaryFactorContext>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(166);
        factor();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FactorContext ------------------------------------------------------------------

CSubset_2205131Parser::FactorContext::FactorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::FactorContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleFactor;
}

void CSubset_2205131Parser::FactorContext::copyFrom(FactorContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- FactorVariableContext ------------------------------------------------------------------

CSubset_2205131Parser::VariableContext* CSubset_2205131Parser::FactorVariableContext::variable() {
  return getRuleContext<CSubset_2205131Parser::VariableContext>(0);
}

CSubset_2205131Parser::FactorVariableContext::FactorVariableContext(FactorContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FactorVariableContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFactorVariable(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FactorIntContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::FactorIntContext::CONST_INT() {
  return getToken(CSubset_2205131Parser::CONST_INT, 0);
}

CSubset_2205131Parser::FactorIntContext::FactorIntContext(FactorContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FactorIntContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFactorInt(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FactorParenthesizedContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::FactorParenthesizedContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::FactorParenthesizedContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FactorParenthesizedContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

CSubset_2205131Parser::FactorParenthesizedContext::FactorParenthesizedContext(FactorContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FactorParenthesizedContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFactorParenthesized(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FactorFloatContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::FactorFloatContext::CONST_FLOAT() {
  return getToken(CSubset_2205131Parser::CONST_FLOAT, 0);
}

CSubset_2205131Parser::FactorFloatContext::FactorFloatContext(FactorContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FactorFloatContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFactorFloat(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FactorIncrementContext ------------------------------------------------------------------

CSubset_2205131Parser::VariableContext* CSubset_2205131Parser::FactorIncrementContext::variable() {
  return getRuleContext<CSubset_2205131Parser::VariableContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FactorIncrementContext::INCOP() {
  return getToken(CSubset_2205131Parser::INCOP, 0);
}

CSubset_2205131Parser::FactorIncrementContext::FactorIncrementContext(FactorContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FactorIncrementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFactorIncrement(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FactorDecrementContext ------------------------------------------------------------------

CSubset_2205131Parser::VariableContext* CSubset_2205131Parser::FactorDecrementContext::variable() {
  return getRuleContext<CSubset_2205131Parser::VariableContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FactorDecrementContext::DECOP() {
  return getToken(CSubset_2205131Parser::DECOP, 0);
}

CSubset_2205131Parser::FactorDecrementContext::FactorDecrementContext(FactorContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FactorDecrementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFactorDecrement(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::FactorContext* CSubset_2205131Parser::factor() {
  FactorContext *_localctx = _tracker.createInstance<FactorContext>(_ctx, getState());
  enterRule(_localctx, 36, CSubset_2205131Parser::RuleFactor);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(182);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorVariableContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(169);
      variable();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorParenthesizedContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(170);
      match(CSubset_2205131Parser::LPAREN);
      setState(171);
      expression();
      setState(172);
      match(CSubset_2205131Parser::RPAREN);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorIntContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(174);
      match(CSubset_2205131Parser::CONST_INT);
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorFloatContext>(_localctx);
      enterOuterAlt(_localctx, 4);
      setState(175);
      match(CSubset_2205131Parser::CONST_FLOAT);
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorIncrementContext>(_localctx);
      enterOuterAlt(_localctx, 5);
      setState(176);
      variable();
      setState(177);
      match(CSubset_2205131Parser::INCOP);
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorDecrementContext>(_localctx);
      enterOuterAlt(_localctx, 6);
      setState(179);
      variable();
      setState(180);
      match(CSubset_2205131Parser::DECOP);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

bool CSubset_2205131Parser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 1: return programSempred(antlrcpp::downCast<ProgramContext *>(context), predicateIndex);
    case 7: return declaration_listSempred(antlrcpp::downCast<Declaration_listContext *>(context), predicateIndex);
    case 8: return statementsSempred(antlrcpp::downCast<StatementsContext *>(context), predicateIndex);
    case 15: return simple_expressionSempred(antlrcpp::downCast<Simple_expressionContext *>(context), predicateIndex);
    case 16: return termSempred(antlrcpp::downCast<TermContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::programSempred(ProgramContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 2);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::declaration_listSempred(Declaration_listContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 1: return precpred(_ctx, 2);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::statementsSempred(StatementsContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 2: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::simple_expressionSempred(Simple_expressionContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 3: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::termSempred(TermContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 4: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

void CSubset_2205131Parser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  csubset_2205131ParserInitialize();
#else
  ::antlr4::internal::call_once(csubset_2205131ParserOnceFlag, csubset_2205131ParserInitialize);
#endif
}
