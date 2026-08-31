grammar CSubset_2205131;
import Lexer_2205131;

start: program;

program: program unit # ProgramRecursive | unit # ProgramUnit;

unit:
	var_declaration		# UnitVarDeclaration
	| func_definition	# UnitFuncDefinition;

func_definition:
	type_specifier ID LPAREN RPAREN compound_statement # FuncDefinitionNoParams;

compound_statement:
	LCURL statements RCURL	# CompoundWithStatements
	| LCURL RCURL			# CompoundEmpty;

var_declaration:
	type_specifier declaration_list SEMICOLON # VariableDeclaration;

type_specifier: INT # TypeInt | VOID # TypeVoid;

declaration_list:
	declaration_list COMMA ID	# DeclarationListID
	| ID						# DeclarationID;

statements:
	statement				# StatementsSingle
	| statements statement	# StatementsMultiple;

statement:
	var_declaration							# StatementVarDeclaration
	| expression_statement					# StatementExpression
	| compound_statement					# StatementCompound
	| PRINTLN LPAREN ID RPAREN SEMICOLON	# StatementPrintln
	| RETURN expression SEMICOLON			# StatementReturn
	| GOTO ID								# StatementGoto
	| ID COLON            					# StatementLabel;

expression_statement:
	SEMICOLON				# ExpressionStatementEmpty
	| expression SEMICOLON	# ExpressionStatement;

variable: ID # VariableID;

expression:
	logic_expression						# ExpressionLogic
	| variable ASSIGNOP logic_expression	# ExpressionAssignment;

logic_expression:
	rel_expression							# LogicExpressionRel
	| rel_expression LOGICOP rel_expression	# LogicExpressionLogic;

rel_expression:
	simple_expression							# RelExpressionSimple
	| simple_expression RELOP simple_expression	# RelExpressionRelational;

simple_expression:
	term							# SimpleExpressionTerm
	| simple_expression ADDOP term	# SimpleExpressionAdd;

term:
	unary_expression				# TermUnary
	| term MULOP unary_expression	# TermMultiply;

unary_expression:
	ADDOP unary_expression	# UnaryAddOp
	| NOT unary_expression	# UnaryNot
	| factor				# UnaryFactor;

factor:
	variable					# FactorVariable
	| LPAREN expression RPAREN	# FactorParenthesized
	| CONST_INT					# FactorInt
	| CONST_FLOAT				# FactorFloat
	| variable INCOP			# FactorIncrement
	| variable DECOP			# FactorDecrement;