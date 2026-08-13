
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
      "start", "program", "unit", "func_declaration", "func_definition", 
      "parameter_list", "compound_statement", "var_declaration", "type_specifier", 
      "declaration_list", "statements", "statement", "expression_statement", 
      "variable", "expression", "logic_expression", "rel_expression", "simple_expression", 
      "term", "unary_expression", "factor", "argument_list", "arguments"
    },
    std::vector<std::string>{
      "", "", "", "", "", "'if'", "'else'", "'for'", "'while'", "'printf'", 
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
  	4,1,32,325,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,1,0,1,0,1,1,1,1,1,1,1,1,1,1,5,1,54,8,1,10,1,12,1,57,9,1,
  	1,2,1,2,1,2,3,2,62,8,2,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,
  	3,1,3,3,3,77,8,3,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,
  	3,4,92,8,4,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,3,5,102,8,5,1,5,1,5,1,5,1,
  	5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,5,5,117,8,5,10,5,12,5,120,9,5,1,
  	6,1,6,1,6,1,6,1,6,1,6,3,6,128,8,6,1,7,1,7,1,7,1,7,1,8,1,8,1,8,3,8,137,
  	8,8,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,3,9,148,8,9,1,9,1,9,1,9,1,9,1,
  	9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,5,9,164,8,9,10,9,12,9,167,9,9,1,
  	10,1,10,1,10,1,10,1,10,5,10,174,8,10,10,10,12,10,177,9,10,1,11,1,11,1,
  	11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,
  	11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,
  	11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,3,11,219,8,11,1,12,1,
  	12,1,12,1,12,1,12,3,12,226,8,12,1,13,1,13,1,13,1,13,1,13,1,13,3,13,234,
  	8,13,1,14,1,14,1,14,1,14,1,14,3,14,241,8,14,1,15,1,15,1,15,1,15,1,15,
  	3,15,248,8,15,1,16,1,16,1,16,1,16,1,16,3,16,255,8,16,1,17,1,17,1,17,1,
  	17,1,17,1,17,1,17,1,17,1,17,1,17,5,17,267,8,17,10,17,12,17,270,9,17,1,
  	18,1,18,1,18,1,18,1,18,1,18,5,18,278,8,18,10,18,12,18,281,9,18,1,19,1,
  	19,1,19,1,19,1,19,3,19,288,8,19,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,
  	20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,3,20,308,8,20,1,
  	21,1,21,3,21,312,8,21,1,22,1,22,1,22,1,22,1,22,1,22,5,22,320,8,22,10,
  	22,12,22,323,9,22,1,22,0,7,2,10,18,20,34,36,44,23,0,2,4,6,8,10,12,14,
  	16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,0,0,347,0,46,1,0,0,0,2,48,
  	1,0,0,0,4,61,1,0,0,0,6,76,1,0,0,0,8,91,1,0,0,0,10,101,1,0,0,0,12,127,
  	1,0,0,0,14,129,1,0,0,0,16,136,1,0,0,0,18,147,1,0,0,0,20,168,1,0,0,0,22,
  	218,1,0,0,0,24,225,1,0,0,0,26,233,1,0,0,0,28,240,1,0,0,0,30,247,1,0,0,
  	0,32,254,1,0,0,0,34,256,1,0,0,0,36,271,1,0,0,0,38,287,1,0,0,0,40,307,
  	1,0,0,0,42,311,1,0,0,0,44,313,1,0,0,0,46,47,3,2,1,0,47,1,1,0,0,0,48,49,
  	6,1,-1,0,49,50,3,4,2,0,50,55,1,0,0,0,51,52,10,2,0,0,52,54,3,4,2,0,53,
  	51,1,0,0,0,54,57,1,0,0,0,55,53,1,0,0,0,55,56,1,0,0,0,56,3,1,0,0,0,57,
  	55,1,0,0,0,58,62,3,14,7,0,59,62,3,6,3,0,60,62,3,8,4,0,61,58,1,0,0,0,61,
  	59,1,0,0,0,61,60,1,0,0,0,62,5,1,0,0,0,63,64,3,16,8,0,64,65,5,30,0,0,65,
  	66,5,14,0,0,66,67,3,10,5,0,67,68,5,15,0,0,68,69,5,20,0,0,69,77,1,0,0,
  	0,70,71,3,16,8,0,71,72,5,30,0,0,72,73,5,14,0,0,73,74,5,15,0,0,74,75,5,
  	20,0,0,75,77,1,0,0,0,76,63,1,0,0,0,76,70,1,0,0,0,77,7,1,0,0,0,78,79,3,
  	16,8,0,79,80,5,30,0,0,80,81,5,14,0,0,81,82,3,10,5,0,82,83,5,15,0,0,83,
  	84,3,12,6,0,84,92,1,0,0,0,85,86,3,16,8,0,86,87,5,30,0,0,87,88,5,14,0,
  	0,88,89,5,15,0,0,89,90,3,12,6,0,90,92,1,0,0,0,91,78,1,0,0,0,91,85,1,0,
  	0,0,92,9,1,0,0,0,93,94,6,5,-1,0,94,95,3,16,8,0,95,96,5,30,0,0,96,102,
  	1,0,0,0,97,98,3,16,8,0,98,99,5,22,0,0,99,102,1,0,0,0,100,102,3,16,8,0,
  	101,93,1,0,0,0,101,97,1,0,0,0,101,100,1,0,0,0,102,118,1,0,0,0,103,104,
  	10,6,0,0,104,105,5,21,0,0,105,106,3,16,8,0,106,107,5,30,0,0,107,117,1,
  	0,0,0,108,109,10,5,0,0,109,110,5,21,0,0,110,117,3,16,8,0,111,112,10,4,
  	0,0,112,113,5,21,0,0,113,114,3,16,8,0,114,115,5,22,0,0,115,117,1,0,0,
  	0,116,103,1,0,0,0,116,108,1,0,0,0,116,111,1,0,0,0,117,120,1,0,0,0,118,
  	116,1,0,0,0,118,119,1,0,0,0,119,11,1,0,0,0,120,118,1,0,0,0,121,122,5,
  	16,0,0,122,123,3,20,10,0,123,124,5,17,0,0,124,128,1,0,0,0,125,126,5,16,
  	0,0,126,128,5,17,0,0,127,121,1,0,0,0,127,125,1,0,0,0,128,13,1,0,0,0,129,
  	130,3,16,8,0,130,131,3,18,9,0,131,132,5,20,0,0,132,15,1,0,0,0,133,137,
  	5,11,0,0,134,137,5,12,0,0,135,137,5,13,0,0,136,133,1,0,0,0,136,134,1,
  	0,0,0,136,135,1,0,0,0,137,17,1,0,0,0,138,139,6,9,-1,0,139,148,5,30,0,
  	0,140,141,5,30,0,0,141,142,5,18,0,0,142,143,5,31,0,0,143,148,5,19,0,0,
  	144,145,5,30,0,0,145,146,5,22,0,0,146,148,5,30,0,0,147,138,1,0,0,0,147,
  	140,1,0,0,0,147,144,1,0,0,0,148,165,1,0,0,0,149,150,10,6,0,0,150,151,
  	5,21,0,0,151,164,5,30,0,0,152,153,10,5,0,0,153,154,5,21,0,0,154,155,5,
  	30,0,0,155,156,5,18,0,0,156,157,5,31,0,0,157,164,5,19,0,0,158,159,10,
  	4,0,0,159,160,5,21,0,0,160,161,5,30,0,0,161,162,5,22,0,0,162,164,5,30,
  	0,0,163,149,1,0,0,0,163,152,1,0,0,0,163,158,1,0,0,0,164,167,1,0,0,0,165,
  	163,1,0,0,0,165,166,1,0,0,0,166,19,1,0,0,0,167,165,1,0,0,0,168,169,6,
  	10,-1,0,169,170,3,22,11,0,170,175,1,0,0,0,171,172,10,1,0,0,172,174,3,
  	22,11,0,173,171,1,0,0,0,174,177,1,0,0,0,175,173,1,0,0,0,175,176,1,0,0,
  	0,176,21,1,0,0,0,177,175,1,0,0,0,178,219,3,14,7,0,179,219,3,24,12,0,180,
  	219,3,12,6,0,181,182,5,7,0,0,182,183,5,14,0,0,183,184,3,24,12,0,184,185,
  	3,24,12,0,185,186,3,28,14,0,186,187,5,15,0,0,187,188,3,22,11,0,188,219,
  	1,0,0,0,189,190,5,5,0,0,190,191,5,14,0,0,191,192,3,28,14,0,192,193,5,
  	15,0,0,193,194,3,22,11,0,194,219,1,0,0,0,195,196,5,5,0,0,196,197,5,14,
  	0,0,197,198,3,28,14,0,198,199,5,15,0,0,199,200,3,22,11,0,200,201,5,6,
  	0,0,201,202,3,22,11,0,202,219,1,0,0,0,203,204,5,8,0,0,204,205,5,14,0,
  	0,205,206,3,28,14,0,206,207,5,15,0,0,207,208,3,22,11,0,208,219,1,0,0,
  	0,209,210,5,9,0,0,210,211,5,14,0,0,211,212,5,30,0,0,212,213,5,15,0,0,
  	213,219,5,20,0,0,214,215,5,10,0,0,215,216,3,28,14,0,216,217,5,20,0,0,
  	217,219,1,0,0,0,218,178,1,0,0,0,218,179,1,0,0,0,218,180,1,0,0,0,218,181,
  	1,0,0,0,218,189,1,0,0,0,218,195,1,0,0,0,218,203,1,0,0,0,218,209,1,0,0,
  	0,218,214,1,0,0,0,219,23,1,0,0,0,220,226,5,20,0,0,221,222,3,28,14,0,222,
  	223,5,20,0,0,223,226,1,0,0,0,224,226,3,28,14,0,225,220,1,0,0,0,225,221,
  	1,0,0,0,225,224,1,0,0,0,226,25,1,0,0,0,227,234,5,30,0,0,228,229,5,30,
  	0,0,229,230,5,18,0,0,230,231,3,28,14,0,231,232,5,19,0,0,232,234,1,0,0,
  	0,233,227,1,0,0,0,233,228,1,0,0,0,234,27,1,0,0,0,235,241,3,30,15,0,236,
  	237,3,26,13,0,237,238,5,29,0,0,238,239,3,30,15,0,239,241,1,0,0,0,240,
  	235,1,0,0,0,240,236,1,0,0,0,241,29,1,0,0,0,242,248,3,32,16,0,243,244,
  	3,32,16,0,244,245,5,28,0,0,245,246,3,32,16,0,246,248,1,0,0,0,247,242,
  	1,0,0,0,247,243,1,0,0,0,248,31,1,0,0,0,249,255,3,34,17,0,250,251,3,34,
  	17,0,251,252,5,27,0,0,252,253,3,34,17,0,253,255,1,0,0,0,254,249,1,0,0,
  	0,254,250,1,0,0,0,255,33,1,0,0,0,256,257,6,17,-1,0,257,258,3,36,18,0,
  	258,268,1,0,0,0,259,260,10,2,0,0,260,261,5,22,0,0,261,267,3,36,18,0,262,
  	263,10,1,0,0,263,264,5,22,0,0,264,265,5,29,0,0,265,267,3,36,18,0,266,
  	259,1,0,0,0,266,262,1,0,0,0,267,270,1,0,0,0,268,266,1,0,0,0,268,269,1,
  	0,0,0,269,35,1,0,0,0,270,268,1,0,0,0,271,272,6,18,-1,0,272,273,3,38,19,
  	0,273,279,1,0,0,0,274,275,10,1,0,0,275,276,5,23,0,0,276,278,3,38,19,0,
  	277,274,1,0,0,0,278,281,1,0,0,0,279,277,1,0,0,0,279,280,1,0,0,0,280,37,
  	1,0,0,0,281,279,1,0,0,0,282,283,5,22,0,0,283,288,3,38,19,0,284,285,5,
  	26,0,0,285,288,3,38,19,0,286,288,3,40,20,0,287,282,1,0,0,0,287,284,1,
  	0,0,0,287,286,1,0,0,0,288,39,1,0,0,0,289,308,3,26,13,0,290,291,5,30,0,
  	0,291,292,5,14,0,0,292,293,3,42,21,0,293,294,5,15,0,0,294,308,1,0,0,0,
  	295,296,5,14,0,0,296,297,3,28,14,0,297,298,5,15,0,0,298,308,1,0,0,0,299,
  	308,5,31,0,0,300,308,5,32,0,0,301,302,3,26,13,0,302,303,5,24,0,0,303,
  	308,1,0,0,0,304,305,3,26,13,0,305,306,5,25,0,0,306,308,1,0,0,0,307,289,
  	1,0,0,0,307,290,1,0,0,0,307,295,1,0,0,0,307,299,1,0,0,0,307,300,1,0,0,
  	0,307,301,1,0,0,0,307,304,1,0,0,0,308,41,1,0,0,0,309,312,3,44,22,0,310,
  	312,1,0,0,0,311,309,1,0,0,0,311,310,1,0,0,0,312,43,1,0,0,0,313,314,6,
  	22,-1,0,314,315,3,30,15,0,315,321,1,0,0,0,316,317,10,2,0,0,317,318,5,
  	21,0,0,318,320,3,30,15,0,319,316,1,0,0,0,320,323,1,0,0,0,321,319,1,0,
  	0,0,321,322,1,0,0,0,322,45,1,0,0,0,323,321,1,0,0,0,26,55,61,76,91,101,
  	116,118,127,136,147,163,165,175,218,225,233,240,247,254,266,268,279,287,
  	307,311,321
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
    setState(46);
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

    setState(49);
    unit();
    _ctx->stop = _input->LT(-1);
    setState(55);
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
        setState(51);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(52);
        unit(); 
      }
      setState(57);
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

//----------------- UnitFuncDeclarationContext ------------------------------------------------------------------

CSubset_2205131Parser::Func_declarationContext* CSubset_2205131Parser::UnitFuncDeclarationContext::func_declaration() {
  return getRuleContext<CSubset_2205131Parser::Func_declarationContext>(0);
}

CSubset_2205131Parser::UnitFuncDeclarationContext::UnitFuncDeclarationContext(UnitContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::UnitFuncDeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitUnitFuncDeclaration(this);
  else
    return visitor->visitChildren(this);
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
    setState(61);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 1, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::UnitVarDeclarationContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(58);
      var_declaration();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::UnitFuncDeclarationContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(59);
      func_declaration();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::UnitFuncDefinitionContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(60);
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

//----------------- Func_declarationContext ------------------------------------------------------------------

CSubset_2205131Parser::Func_declarationContext::Func_declarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Func_declarationContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleFunc_declaration;
}

void CSubset_2205131Parser::Func_declarationContext::copyFrom(Func_declarationContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- FuncDeclarationNoParamsContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::FuncDeclarationNoParamsContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationNoParamsContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationNoParamsContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationNoParamsContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationNoParamsContext::SEMICOLON() {
  return getToken(CSubset_2205131Parser::SEMICOLON, 0);
}

CSubset_2205131Parser::FuncDeclarationNoParamsContext::FuncDeclarationNoParamsContext(Func_declarationContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FuncDeclarationNoParamsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFuncDeclarationNoParams(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FuncDeclarationWithParamsContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::FuncDeclarationWithParamsContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationWithParamsContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationWithParamsContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

CSubset_2205131Parser::Parameter_listContext* CSubset_2205131Parser::FuncDeclarationWithParamsContext::parameter_list() {
  return getRuleContext<CSubset_2205131Parser::Parameter_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationWithParamsContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDeclarationWithParamsContext::SEMICOLON() {
  return getToken(CSubset_2205131Parser::SEMICOLON, 0);
}

CSubset_2205131Parser::FuncDeclarationWithParamsContext::FuncDeclarationWithParamsContext(Func_declarationContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FuncDeclarationWithParamsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFuncDeclarationWithParams(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Func_declarationContext* CSubset_2205131Parser::func_declaration() {
  Func_declarationContext *_localctx = _tracker.createInstance<Func_declarationContext>(_ctx, getState());
  enterRule(_localctx, 6, CSubset_2205131Parser::RuleFunc_declaration);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(76);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FuncDeclarationWithParamsContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(63);
      type_specifier();
      setState(64);
      match(CSubset_2205131Parser::ID);
      setState(65);
      match(CSubset_2205131Parser::LPAREN);
      setState(66);
      parameter_list(0);
      setState(67);
      match(CSubset_2205131Parser::RPAREN);
      setState(68);
      match(CSubset_2205131Parser::SEMICOLON);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FuncDeclarationNoParamsContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(70);
      type_specifier();
      setState(71);
      match(CSubset_2205131Parser::ID);
      setState(72);
      match(CSubset_2205131Parser::LPAREN);
      setState(73);
      match(CSubset_2205131Parser::RPAREN);
      setState(74);
      match(CSubset_2205131Parser::SEMICOLON);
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
//----------------- FuncDefinitionWithParamsContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::FuncDefinitionWithParamsContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDefinitionWithParamsContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDefinitionWithParamsContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

CSubset_2205131Parser::Parameter_listContext* CSubset_2205131Parser::FuncDefinitionWithParamsContext::parameter_list() {
  return getRuleContext<CSubset_2205131Parser::Parameter_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FuncDefinitionWithParamsContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

CSubset_2205131Parser::Compound_statementContext* CSubset_2205131Parser::FuncDefinitionWithParamsContext::compound_statement() {
  return getRuleContext<CSubset_2205131Parser::Compound_statementContext>(0);
}

CSubset_2205131Parser::FuncDefinitionWithParamsContext::FuncDefinitionWithParamsContext(Func_definitionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FuncDefinitionWithParamsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFuncDefinitionWithParams(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Func_definitionContext* CSubset_2205131Parser::func_definition() {
  Func_definitionContext *_localctx = _tracker.createInstance<Func_definitionContext>(_ctx, getState());
  enterRule(_localctx, 8, CSubset_2205131Parser::RuleFunc_definition);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(91);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 3, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FuncDefinitionWithParamsContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(78);
      type_specifier();
      setState(79);
      match(CSubset_2205131Parser::ID);
      setState(80);
      match(CSubset_2205131Parser::LPAREN);
      setState(81);
      parameter_list(0);
      setState(82);
      match(CSubset_2205131Parser::RPAREN);
      setState(83);
      compound_statement();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FuncDefinitionNoParamsContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(85);
      type_specifier();
      setState(86);
      match(CSubset_2205131Parser::ID);
      setState(87);
      match(CSubset_2205131Parser::LPAREN);
      setState(88);
      match(CSubset_2205131Parser::RPAREN);
      setState(89);
      compound_statement();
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

//----------------- Parameter_listContext ------------------------------------------------------------------

CSubset_2205131Parser::Parameter_listContext::Parameter_listContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Parameter_listContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleParameter_list;
}

void CSubset_2205131Parser::Parameter_listContext::copyFrom(Parameter_listContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ParameterWithIDContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::ParameterWithIDContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ParameterWithIDContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

CSubset_2205131Parser::ParameterWithIDContext::ParameterWithIDContext(Parameter_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ParameterWithIDContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitParameterWithID(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ParameterErrAddOpContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::ParameterErrAddOpContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ParameterErrAddOpContext::ADDOP() {
  return getToken(CSubset_2205131Parser::ADDOP, 0);
}

CSubset_2205131Parser::ParameterErrAddOpContext::ParameterErrAddOpContext(Parameter_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ParameterErrAddOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitParameterErrAddOp(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ParameterListWithoutIDContext ------------------------------------------------------------------

CSubset_2205131Parser::Parameter_listContext* CSubset_2205131Parser::ParameterListWithoutIDContext::parameter_list() {
  return getRuleContext<CSubset_2205131Parser::Parameter_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ParameterListWithoutIDContext::COMMA() {
  return getToken(CSubset_2205131Parser::COMMA, 0);
}

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::ParameterListWithoutIDContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

CSubset_2205131Parser::ParameterListWithoutIDContext::ParameterListWithoutIDContext(Parameter_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ParameterListWithoutIDContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitParameterListWithoutID(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ParameterListErrAddOpContext ------------------------------------------------------------------

CSubset_2205131Parser::Parameter_listContext* CSubset_2205131Parser::ParameterListErrAddOpContext::parameter_list() {
  return getRuleContext<CSubset_2205131Parser::Parameter_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ParameterListErrAddOpContext::COMMA() {
  return getToken(CSubset_2205131Parser::COMMA, 0);
}

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::ParameterListErrAddOpContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ParameterListErrAddOpContext::ADDOP() {
  return getToken(CSubset_2205131Parser::ADDOP, 0);
}

CSubset_2205131Parser::ParameterListErrAddOpContext::ParameterListErrAddOpContext(Parameter_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ParameterListErrAddOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitParameterListErrAddOp(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ParameterListWithIDContext ------------------------------------------------------------------

CSubset_2205131Parser::Parameter_listContext* CSubset_2205131Parser::ParameterListWithIDContext::parameter_list() {
  return getRuleContext<CSubset_2205131Parser::Parameter_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ParameterListWithIDContext::COMMA() {
  return getToken(CSubset_2205131Parser::COMMA, 0);
}

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::ParameterListWithIDContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ParameterListWithIDContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

CSubset_2205131Parser::ParameterListWithIDContext::ParameterListWithIDContext(Parameter_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ParameterListWithIDContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitParameterListWithID(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ParameterWithoutIDContext ------------------------------------------------------------------

CSubset_2205131Parser::Type_specifierContext* CSubset_2205131Parser::ParameterWithoutIDContext::type_specifier() {
  return getRuleContext<CSubset_2205131Parser::Type_specifierContext>(0);
}

CSubset_2205131Parser::ParameterWithoutIDContext::ParameterWithoutIDContext(Parameter_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ParameterWithoutIDContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitParameterWithoutID(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::Parameter_listContext* CSubset_2205131Parser::parameter_list() {
   return parameter_list(0);
}

CSubset_2205131Parser::Parameter_listContext* CSubset_2205131Parser::parameter_list(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CSubset_2205131Parser::Parameter_listContext *_localctx = _tracker.createInstance<Parameter_listContext>(_ctx, parentState);
  CSubset_2205131Parser::Parameter_listContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 10;
  enterRecursionRule(_localctx, 10, CSubset_2205131Parser::RuleParameter_list, precedence);

    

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
    setState(101);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<ParameterWithIDContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(94);
      type_specifier();
      setState(95);
      match(CSubset_2205131Parser::ID);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<ParameterErrAddOpContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(97);
      type_specifier();
      setState(98);
      match(CSubset_2205131Parser::ADDOP);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<ParameterWithoutIDContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(100);
      type_specifier();
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(118);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(116);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<ParameterListWithIDContext>(_tracker.createInstance<Parameter_listContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleParameter_list);
          setState(103);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(104);
          match(CSubset_2205131Parser::COMMA);
          setState(105);
          type_specifier();
          setState(106);
          match(CSubset_2205131Parser::ID);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<ParameterListWithoutIDContext>(_tracker.createInstance<Parameter_listContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleParameter_list);
          setState(108);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(109);
          match(CSubset_2205131Parser::COMMA);
          setState(110);
          type_specifier();
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<ParameterListErrAddOpContext>(_tracker.createInstance<Parameter_listContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleParameter_list);
          setState(111);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(112);
          match(CSubset_2205131Parser::COMMA);
          setState(113);
          type_specifier();
          setState(114);
          match(CSubset_2205131Parser::ADDOP);
          break;
        }

        default:
          break;
        } 
      }
      setState(120);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx);
    }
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
  enterRule(_localctx, 12, CSubset_2205131Parser::RuleCompound_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(127);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::CompoundWithStatementsContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(121);
      match(CSubset_2205131Parser::LCURL);
      setState(122);
      statements(0);
      setState(123);
      match(CSubset_2205131Parser::RCURL);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::CompoundEmptyContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(125);
      match(CSubset_2205131Parser::LCURL);
      setState(126);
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
  enterRule(_localctx, 14, CSubset_2205131Parser::RuleVar_declaration);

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
    setState(129);
    type_specifier();
    setState(130);
    declaration_list(0);
    setState(131);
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

//----------------- TypeFloatContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::TypeFloatContext::FLOAT() {
  return getToken(CSubset_2205131Parser::FLOAT, 0);
}

CSubset_2205131Parser::TypeFloatContext::TypeFloatContext(Type_specifierContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::TypeFloatContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitTypeFloat(this);
  else
    return visitor->visitChildren(this);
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
  enterRule(_localctx, 16, CSubset_2205131Parser::RuleType_specifier);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(136);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CSubset_2205131Parser::INT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::TypeIntContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(133);
        match(CSubset_2205131Parser::INT);
        break;
      }

      case CSubset_2205131Parser::FLOAT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::TypeFloatContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(134);
        match(CSubset_2205131Parser::FLOAT);
        break;
      }

      case CSubset_2205131Parser::VOID: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::TypeVoidContext>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(135);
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

//----------------- DeclarationListErrContext ------------------------------------------------------------------

CSubset_2205131Parser::Declaration_listContext* CSubset_2205131Parser::DeclarationListErrContext::declaration_list() {
  return getRuleContext<CSubset_2205131Parser::Declaration_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListErrContext::COMMA() {
  return getToken(CSubset_2205131Parser::COMMA, 0);
}

std::vector<tree::TerminalNode *> CSubset_2205131Parser::DeclarationListErrContext::ID() {
  return getTokens(CSubset_2205131Parser::ID);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListErrContext::ID(size_t i) {
  return getToken(CSubset_2205131Parser::ID, i);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListErrContext::ADDOP() {
  return getToken(CSubset_2205131Parser::ADDOP, 0);
}

CSubset_2205131Parser::DeclarationListErrContext::DeclarationListErrContext(Declaration_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::DeclarationListErrContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitDeclarationListErr(this);
  else
    return visitor->visitChildren(this);
}
//----------------- DeclarationListArrayContext ------------------------------------------------------------------

CSubset_2205131Parser::Declaration_listContext* CSubset_2205131Parser::DeclarationListArrayContext::declaration_list() {
  return getRuleContext<CSubset_2205131Parser::Declaration_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListArrayContext::COMMA() {
  return getToken(CSubset_2205131Parser::COMMA, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListArrayContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListArrayContext::LTHIRD() {
  return getToken(CSubset_2205131Parser::LTHIRD, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListArrayContext::CONST_INT() {
  return getToken(CSubset_2205131Parser::CONST_INT, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationListArrayContext::RTHIRD() {
  return getToken(CSubset_2205131Parser::RTHIRD, 0);
}

CSubset_2205131Parser::DeclarationListArrayContext::DeclarationListArrayContext(Declaration_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::DeclarationListArrayContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitDeclarationListArray(this);
  else
    return visitor->visitChildren(this);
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
//----------------- DeclarationArrayContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::DeclarationArrayContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationArrayContext::LTHIRD() {
  return getToken(CSubset_2205131Parser::LTHIRD, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationArrayContext::CONST_INT() {
  return getToken(CSubset_2205131Parser::CONST_INT, 0);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationArrayContext::RTHIRD() {
  return getToken(CSubset_2205131Parser::RTHIRD, 0);
}

CSubset_2205131Parser::DeclarationArrayContext::DeclarationArrayContext(Declaration_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::DeclarationArrayContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitDeclarationArray(this);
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
//----------------- DeclarationErrContext ------------------------------------------------------------------

std::vector<tree::TerminalNode *> CSubset_2205131Parser::DeclarationErrContext::ID() {
  return getTokens(CSubset_2205131Parser::ID);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationErrContext::ID(size_t i) {
  return getToken(CSubset_2205131Parser::ID, i);
}

tree::TerminalNode* CSubset_2205131Parser::DeclarationErrContext::ADDOP() {
  return getToken(CSubset_2205131Parser::ADDOP, 0);
}

CSubset_2205131Parser::DeclarationErrContext::DeclarationErrContext(Declaration_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::DeclarationErrContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitDeclarationErr(this);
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
  size_t startState = 18;
  enterRecursionRule(_localctx, 18, CSubset_2205131Parser::RuleDeclaration_list, precedence);

    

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
    setState(147);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<DeclarationIDContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(139);
      match(CSubset_2205131Parser::ID);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<DeclarationArrayContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(140);
      match(CSubset_2205131Parser::ID);
      setState(141);
      match(CSubset_2205131Parser::LTHIRD);
      setState(142);
      match(CSubset_2205131Parser::CONST_INT);
      setState(143);
      match(CSubset_2205131Parser::RTHIRD);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<DeclarationErrContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(144);
      match(CSubset_2205131Parser::ID);
      setState(145);
      match(CSubset_2205131Parser::ADDOP);
      setState(146);
      match(CSubset_2205131Parser::ID);
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(165);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(163);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<DeclarationListIDContext>(_tracker.createInstance<Declaration_listContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleDeclaration_list);
          setState(149);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(150);
          match(CSubset_2205131Parser::COMMA);
          setState(151);
          match(CSubset_2205131Parser::ID);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<DeclarationListArrayContext>(_tracker.createInstance<Declaration_listContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleDeclaration_list);
          setState(152);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(153);
          match(CSubset_2205131Parser::COMMA);
          setState(154);
          match(CSubset_2205131Parser::ID);
          setState(155);
          match(CSubset_2205131Parser::LTHIRD);
          setState(156);
          match(CSubset_2205131Parser::CONST_INT);
          setState(157);
          match(CSubset_2205131Parser::RTHIRD);
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<DeclarationListErrContext>(_tracker.createInstance<Declaration_listContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleDeclaration_list);
          setState(158);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(159);
          match(CSubset_2205131Parser::COMMA);
          setState(160);
          match(CSubset_2205131Parser::ID);
          setState(161);
          match(CSubset_2205131Parser::ADDOP);
          setState(162);
          match(CSubset_2205131Parser::ID);
          break;
        }

        default:
          break;
        } 
      }
      setState(167);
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
  size_t startState = 20;
  enterRecursionRule(_localctx, 20, CSubset_2205131Parser::RuleStatements, precedence);

    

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

    setState(169);
    statement();
    _ctx->stop = _input->LT(-1);
    setState(175);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<StatementsMultipleContext>(_tracker.createInstance<StatementsContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleStatements);
        setState(171);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(172);
        statement(); 
      }
      setState(177);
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

//----------------- StatementIfContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::StatementIfContext::IF() {
  return getToken(CSubset_2205131Parser::IF, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementIfContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::StatementIfContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementIfContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::StatementIfContext::statement() {
  return getRuleContext<CSubset_2205131Parser::StatementContext>(0);
}

CSubset_2205131Parser::StatementIfContext::StatementIfContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementIfContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementIf(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementForContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::StatementForContext::FOR() {
  return getToken(CSubset_2205131Parser::FOR, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementForContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

std::vector<CSubset_2205131Parser::Expression_statementContext *> CSubset_2205131Parser::StatementForContext::expression_statement() {
  return getRuleContexts<CSubset_2205131Parser::Expression_statementContext>();
}

CSubset_2205131Parser::Expression_statementContext* CSubset_2205131Parser::StatementForContext::expression_statement(size_t i) {
  return getRuleContext<CSubset_2205131Parser::Expression_statementContext>(i);
}

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::StatementForContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementForContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::StatementForContext::statement() {
  return getRuleContext<CSubset_2205131Parser::StatementContext>(0);
}

CSubset_2205131Parser::StatementForContext::StatementForContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementForContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementFor(this);
  else
    return visitor->visitChildren(this);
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
//----------------- StatementWhileContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::StatementWhileContext::WHILE() {
  return getToken(CSubset_2205131Parser::WHILE, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementWhileContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::StatementWhileContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementWhileContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::StatementWhileContext::statement() {
  return getRuleContext<CSubset_2205131Parser::StatementContext>(0);
}

CSubset_2205131Parser::StatementWhileContext::StatementWhileContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementWhileContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementWhile(this);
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
//----------------- StatementIfElseContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::StatementIfElseContext::IF() {
  return getToken(CSubset_2205131Parser::IF, 0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementIfElseContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::StatementIfElseContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::StatementIfElseContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

std::vector<CSubset_2205131Parser::StatementContext *> CSubset_2205131Parser::StatementIfElseContext::statement() {
  return getRuleContexts<CSubset_2205131Parser::StatementContext>();
}

CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::StatementIfElseContext::statement(size_t i) {
  return getRuleContext<CSubset_2205131Parser::StatementContext>(i);
}

tree::TerminalNode* CSubset_2205131Parser::StatementIfElseContext::ELSE() {
  return getToken(CSubset_2205131Parser::ELSE, 0);
}

CSubset_2205131Parser::StatementIfElseContext::StatementIfElseContext(StatementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::StatementIfElseContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitStatementIfElse(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::StatementContext* CSubset_2205131Parser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 22, CSubset_2205131Parser::RuleStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(218);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementVarDeclarationContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(178);
      var_declaration();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(179);
      expression_statement();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementCompoundContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(180);
      compound_statement();
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementForContext>(_localctx);
      enterOuterAlt(_localctx, 4);
      setState(181);
      match(CSubset_2205131Parser::FOR);
      setState(182);
      match(CSubset_2205131Parser::LPAREN);
      setState(183);
      expression_statement();
      setState(184);
      expression_statement();
      setState(185);
      expression();
      setState(186);
      match(CSubset_2205131Parser::RPAREN);
      setState(187);
      statement();
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementIfContext>(_localctx);
      enterOuterAlt(_localctx, 5);
      setState(189);
      match(CSubset_2205131Parser::IF);
      setState(190);
      match(CSubset_2205131Parser::LPAREN);
      setState(191);
      expression();
      setState(192);
      match(CSubset_2205131Parser::RPAREN);
      setState(193);
      statement();
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementIfElseContext>(_localctx);
      enterOuterAlt(_localctx, 6);
      setState(195);
      match(CSubset_2205131Parser::IF);
      setState(196);
      match(CSubset_2205131Parser::LPAREN);
      setState(197);
      expression();
      setState(198);
      match(CSubset_2205131Parser::RPAREN);
      setState(199);
      statement();
      setState(200);
      match(CSubset_2205131Parser::ELSE);
      setState(201);
      statement();
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementWhileContext>(_localctx);
      enterOuterAlt(_localctx, 7);
      setState(203);
      match(CSubset_2205131Parser::WHILE);
      setState(204);
      match(CSubset_2205131Parser::LPAREN);
      setState(205);
      expression();
      setState(206);
      match(CSubset_2205131Parser::RPAREN);
      setState(207);
      statement();
      break;
    }

    case 8: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementPrintlnContext>(_localctx);
      enterOuterAlt(_localctx, 8);
      setState(209);
      match(CSubset_2205131Parser::PRINTLN);
      setState(210);
      match(CSubset_2205131Parser::LPAREN);
      setState(211);
      match(CSubset_2205131Parser::ID);
      setState(212);
      match(CSubset_2205131Parser::RPAREN);
      setState(213);
      match(CSubset_2205131Parser::SEMICOLON);
      break;
    }

    case 9: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::StatementReturnContext>(_localctx);
      enterOuterAlt(_localctx, 9);
      setState(214);
      match(CSubset_2205131Parser::RETURN);
      setState(215);
      expression();
      setState(216);
      match(CSubset_2205131Parser::SEMICOLON);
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
//----------------- ExpressionStatementErrNoSemicolonContext ------------------------------------------------------------------

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::ExpressionStatementErrNoSemicolonContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

CSubset_2205131Parser::ExpressionStatementErrNoSemicolonContext::ExpressionStatementErrNoSemicolonContext(Expression_statementContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ExpressionStatementErrNoSemicolonContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitExpressionStatementErrNoSemicolon(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Expression_statementContext* CSubset_2205131Parser::expression_statement() {
  Expression_statementContext *_localctx = _tracker.createInstance<Expression_statementContext>(_ctx, getState());
  enterRule(_localctx, 24, CSubset_2205131Parser::RuleExpression_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(225);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionStatementEmptyContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(220);
      match(CSubset_2205131Parser::SEMICOLON);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionStatementContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(221);
      expression();
      setState(222);
      match(CSubset_2205131Parser::SEMICOLON);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionStatementErrNoSemicolonContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(224);
      expression();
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
//----------------- VariableArrayContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::VariableArrayContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::VariableArrayContext::LTHIRD() {
  return getToken(CSubset_2205131Parser::LTHIRD, 0);
}

CSubset_2205131Parser::ExpressionContext* CSubset_2205131Parser::VariableArrayContext::expression() {
  return getRuleContext<CSubset_2205131Parser::ExpressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::VariableArrayContext::RTHIRD() {
  return getToken(CSubset_2205131Parser::RTHIRD, 0);
}

CSubset_2205131Parser::VariableArrayContext::VariableArrayContext(VariableContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::VariableArrayContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitVariableArray(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::VariableContext* CSubset_2205131Parser::variable() {
  VariableContext *_localctx = _tracker.createInstance<VariableContext>(_ctx, getState());
  enterRule(_localctx, 26, CSubset_2205131Parser::RuleVariable);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(233);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::VariableIDContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(227);
      match(CSubset_2205131Parser::ID);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::VariableArrayContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(228);
      match(CSubset_2205131Parser::ID);
      setState(229);
      match(CSubset_2205131Parser::LTHIRD);
      setState(230);
      expression();
      setState(231);
      match(CSubset_2205131Parser::RTHIRD);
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
  enterRule(_localctx, 28, CSubset_2205131Parser::RuleExpression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(240);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionLogicContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(235);
      logic_expression();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::ExpressionAssignmentContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(236);
      variable();
      setState(237);
      match(CSubset_2205131Parser::ASSIGNOP);
      setState(238);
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
  enterRule(_localctx, 30, CSubset_2205131Parser::RuleLogic_expression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(247);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 17, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::LogicExpressionRelContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(242);
      rel_expression();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::LogicExpressionLogicContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(243);
      rel_expression();
      setState(244);
      match(CSubset_2205131Parser::LOGICOP);
      setState(245);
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
  enterRule(_localctx, 32, CSubset_2205131Parser::RuleRel_expression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(254);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::RelExpressionSimpleContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(249);
      simple_expression(0);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::RelExpressionRelationalContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(250);
      simple_expression(0);
      setState(251);
      match(CSubset_2205131Parser::RELOP);
      setState(252);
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

//----------------- SimpleExpressionErrAddAssignContext ------------------------------------------------------------------

CSubset_2205131Parser::Simple_expressionContext* CSubset_2205131Parser::SimpleExpressionErrAddAssignContext::simple_expression() {
  return getRuleContext<CSubset_2205131Parser::Simple_expressionContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::SimpleExpressionErrAddAssignContext::ADDOP() {
  return getToken(CSubset_2205131Parser::ADDOP, 0);
}

tree::TerminalNode* CSubset_2205131Parser::SimpleExpressionErrAddAssignContext::ASSIGNOP() {
  return getToken(CSubset_2205131Parser::ASSIGNOP, 0);
}

CSubset_2205131Parser::TermContext* CSubset_2205131Parser::SimpleExpressionErrAddAssignContext::term() {
  return getRuleContext<CSubset_2205131Parser::TermContext>(0);
}

CSubset_2205131Parser::SimpleExpressionErrAddAssignContext::SimpleExpressionErrAddAssignContext(Simple_expressionContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::SimpleExpressionErrAddAssignContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitSimpleExpressionErrAddAssign(this);
  else
    return visitor->visitChildren(this);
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
  size_t startState = 34;
  enterRecursionRule(_localctx, 34, CSubset_2205131Parser::RuleSimple_expression, precedence);

    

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

    setState(257);
    term(0);
    _ctx->stop = _input->LT(-1);
    setState(268);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 20, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(266);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 19, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<SimpleExpressionAddContext>(_tracker.createInstance<Simple_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleSimple_expression);
          setState(259);

          if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
          setState(260);
          match(CSubset_2205131Parser::ADDOP);
          setState(261);
          term(0);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<SimpleExpressionErrAddAssignContext>(_tracker.createInstance<Simple_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleSimple_expression);
          setState(262);

          if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
          setState(263);
          match(CSubset_2205131Parser::ADDOP);
          setState(264);
          match(CSubset_2205131Parser::ASSIGNOP);
          setState(265);
          term(0);
          break;
        }

        default:
          break;
        } 
      }
      setState(270);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 20, _ctx);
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
  size_t startState = 36;
  enterRecursionRule(_localctx, 36, CSubset_2205131Parser::RuleTerm, precedence);

    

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

    setState(272);
    unary_expression();
    _ctx->stop = _input->LT(-1);
    setState(279);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<TermMultiplyContext>(_tracker.createInstance<TermContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleTerm);
        setState(274);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(275);
        match(CSubset_2205131Parser::MULOP);
        setState(276);
        unary_expression(); 
      }
      setState(281);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx);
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
  enterRule(_localctx, 38, CSubset_2205131Parser::RuleUnary_expression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(287);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CSubset_2205131Parser::ADDOP: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::UnaryAddOpContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(282);
        match(CSubset_2205131Parser::ADDOP);
        setState(283);
        unary_expression();
        break;
      }

      case CSubset_2205131Parser::NOT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::UnaryNotContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(284);
        match(CSubset_2205131Parser::NOT);
        setState(285);
        unary_expression();
        break;
      }

      case CSubset_2205131Parser::LPAREN:
      case CSubset_2205131Parser::ID:
      case CSubset_2205131Parser::CONST_INT:
      case CSubset_2205131Parser::CONST_FLOAT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::UnaryFactorContext>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(286);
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

//----------------- FactorFunctionCallContext ------------------------------------------------------------------

tree::TerminalNode* CSubset_2205131Parser::FactorFunctionCallContext::ID() {
  return getToken(CSubset_2205131Parser::ID, 0);
}

tree::TerminalNode* CSubset_2205131Parser::FactorFunctionCallContext::LPAREN() {
  return getToken(CSubset_2205131Parser::LPAREN, 0);
}

CSubset_2205131Parser::Argument_listContext* CSubset_2205131Parser::FactorFunctionCallContext::argument_list() {
  return getRuleContext<CSubset_2205131Parser::Argument_listContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::FactorFunctionCallContext::RPAREN() {
  return getToken(CSubset_2205131Parser::RPAREN, 0);
}

CSubset_2205131Parser::FactorFunctionCallContext::FactorFunctionCallContext(FactorContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::FactorFunctionCallContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitFactorFunctionCall(this);
  else
    return visitor->visitChildren(this);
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
  enterRule(_localctx, 40, CSubset_2205131Parser::RuleFactor);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(307);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 23, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorVariableContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(289);
      variable();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorFunctionCallContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(290);
      match(CSubset_2205131Parser::ID);
      setState(291);
      match(CSubset_2205131Parser::LPAREN);
      setState(292);
      argument_list();
      setState(293);
      match(CSubset_2205131Parser::RPAREN);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorParenthesizedContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(295);
      match(CSubset_2205131Parser::LPAREN);
      setState(296);
      expression();
      setState(297);
      match(CSubset_2205131Parser::RPAREN);
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorIntContext>(_localctx);
      enterOuterAlt(_localctx, 4);
      setState(299);
      match(CSubset_2205131Parser::CONST_INT);
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorFloatContext>(_localctx);
      enterOuterAlt(_localctx, 5);
      setState(300);
      match(CSubset_2205131Parser::CONST_FLOAT);
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorIncrementContext>(_localctx);
      enterOuterAlt(_localctx, 6);
      setState(301);
      variable();
      setState(302);
      match(CSubset_2205131Parser::INCOP);
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<CSubset_2205131Parser::FactorDecrementContext>(_localctx);
      enterOuterAlt(_localctx, 7);
      setState(304);
      variable();
      setState(305);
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

//----------------- Argument_listContext ------------------------------------------------------------------

CSubset_2205131Parser::Argument_listContext::Argument_listContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::Argument_listContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleArgument_list;
}

void CSubset_2205131Parser::Argument_listContext::copyFrom(Argument_listContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ArgumentListEmptyContext ------------------------------------------------------------------

CSubset_2205131Parser::ArgumentListEmptyContext::ArgumentListEmptyContext(Argument_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ArgumentListEmptyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitArgumentListEmpty(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ArgumentListContext ------------------------------------------------------------------

CSubset_2205131Parser::ArgumentsContext* CSubset_2205131Parser::ArgumentListContext::arguments() {
  return getRuleContext<CSubset_2205131Parser::ArgumentsContext>(0);
}

CSubset_2205131Parser::ArgumentListContext::ArgumentListContext(Argument_listContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ArgumentListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitArgumentList(this);
  else
    return visitor->visitChildren(this);
}
CSubset_2205131Parser::Argument_listContext* CSubset_2205131Parser::argument_list() {
  Argument_listContext *_localctx = _tracker.createInstance<Argument_listContext>(_ctx, getState());
  enterRule(_localctx, 42, CSubset_2205131Parser::RuleArgument_list);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(311);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CSubset_2205131Parser::LPAREN:
      case CSubset_2205131Parser::ADDOP:
      case CSubset_2205131Parser::NOT:
      case CSubset_2205131Parser::ID:
      case CSubset_2205131Parser::CONST_INT:
      case CSubset_2205131Parser::CONST_FLOAT: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::ArgumentListContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(309);
        arguments(0);
        break;
      }

      case CSubset_2205131Parser::RPAREN: {
        _localctx = _tracker.createInstance<CSubset_2205131Parser::ArgumentListEmptyContext>(_localctx);
        enterOuterAlt(_localctx, 2);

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

//----------------- ArgumentsContext ------------------------------------------------------------------

CSubset_2205131Parser::ArgumentsContext::ArgumentsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t CSubset_2205131Parser::ArgumentsContext::getRuleIndex() const {
  return CSubset_2205131Parser::RuleArguments;
}

void CSubset_2205131Parser::ArgumentsContext::copyFrom(ArgumentsContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ArgumentsSingleContext ------------------------------------------------------------------

CSubset_2205131Parser::Logic_expressionContext* CSubset_2205131Parser::ArgumentsSingleContext::logic_expression() {
  return getRuleContext<CSubset_2205131Parser::Logic_expressionContext>(0);
}

CSubset_2205131Parser::ArgumentsSingleContext::ArgumentsSingleContext(ArgumentsContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ArgumentsSingleContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitArgumentsSingle(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ArgumentsMultipleContext ------------------------------------------------------------------

CSubset_2205131Parser::ArgumentsContext* CSubset_2205131Parser::ArgumentsMultipleContext::arguments() {
  return getRuleContext<CSubset_2205131Parser::ArgumentsContext>(0);
}

tree::TerminalNode* CSubset_2205131Parser::ArgumentsMultipleContext::COMMA() {
  return getToken(CSubset_2205131Parser::COMMA, 0);
}

CSubset_2205131Parser::Logic_expressionContext* CSubset_2205131Parser::ArgumentsMultipleContext::logic_expression() {
  return getRuleContext<CSubset_2205131Parser::Logic_expressionContext>(0);
}

CSubset_2205131Parser::ArgumentsMultipleContext::ArgumentsMultipleContext(ArgumentsContext *ctx) { copyFrom(ctx); }


std::any CSubset_2205131Parser::ArgumentsMultipleContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CSubset_2205131Visitor*>(visitor))
    return parserVisitor->visitArgumentsMultiple(this);
  else
    return visitor->visitChildren(this);
}

CSubset_2205131Parser::ArgumentsContext* CSubset_2205131Parser::arguments() {
   return arguments(0);
}

CSubset_2205131Parser::ArgumentsContext* CSubset_2205131Parser::arguments(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CSubset_2205131Parser::ArgumentsContext *_localctx = _tracker.createInstance<ArgumentsContext>(_ctx, parentState);
  CSubset_2205131Parser::ArgumentsContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 44;
  enterRecursionRule(_localctx, 44, CSubset_2205131Parser::RuleArguments, precedence);

    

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
    _localctx = _tracker.createInstance<ArgumentsSingleContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(314);
    logic_expression();
    _ctx->stop = _input->LT(-1);
    setState(321);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 25, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<ArgumentsMultipleContext>(_tracker.createInstance<ArgumentsContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleArguments);
        setState(316);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(317);
        match(CSubset_2205131Parser::COMMA);
        setState(318);
        logic_expression(); 
      }
      setState(323);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 25, _ctx);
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
    case 5: return parameter_listSempred(antlrcpp::downCast<Parameter_listContext *>(context), predicateIndex);
    case 9: return declaration_listSempred(antlrcpp::downCast<Declaration_listContext *>(context), predicateIndex);
    case 10: return statementsSempred(antlrcpp::downCast<StatementsContext *>(context), predicateIndex);
    case 17: return simple_expressionSempred(antlrcpp::downCast<Simple_expressionContext *>(context), predicateIndex);
    case 18: return termSempred(antlrcpp::downCast<TermContext *>(context), predicateIndex);
    case 22: return argumentsSempred(antlrcpp::downCast<ArgumentsContext *>(context), predicateIndex);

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

bool CSubset_2205131Parser::parameter_listSempred(Parameter_listContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 1: return precpred(_ctx, 6);
    case 2: return precpred(_ctx, 5);
    case 3: return precpred(_ctx, 4);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::declaration_listSempred(Declaration_listContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 4: return precpred(_ctx, 6);
    case 5: return precpred(_ctx, 5);
    case 6: return precpred(_ctx, 4);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::statementsSempred(StatementsContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 7: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::simple_expressionSempred(Simple_expressionContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 8: return precpred(_ctx, 2);
    case 9: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::termSempred(TermContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 10: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool CSubset_2205131Parser::argumentsSempred(ArgumentsContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 11: return precpred(_ctx, 2);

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
