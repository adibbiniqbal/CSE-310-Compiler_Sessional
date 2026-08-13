grammar CSubset_2205131;
import Lexer_2205131;

start: program;

program:
    program unit    # ProgramRecursive
    | unit          # ProgramUnit;

unit:
	var_declaration		# UnitVarDeclaration
	| func_declaration	# UnitFuncDeclaration
	| func_definition	# UnitFuncDefinition;

func_declaration:
	type_specifier ID LPAREN parameter_list RPAREN SEMICOLON	# FuncDeclarationWithParams
	| type_specifier ID LPAREN RPAREN SEMICOLON					# FuncDeclarationNoParams;

func_definition:
	type_specifier ID LPAREN parameter_list RPAREN compound_statement	# FuncDefinitionWithParams
	| type_specifier ID LPAREN RPAREN compound_statement				# FuncDefinitionNoParams;

parameter_list:
	parameter_list COMMA type_specifier ID		# ParameterListWithID
	| parameter_list COMMA type_specifier		# ParameterListWithoutID
	| parameter_list COMMA type_specifier ADDOP	# ParameterListErrAddOp
	| type_specifier ID							# ParameterWithID
	| type_specifier ADDOP						# ParameterErrAddOp
	| type_specifier							# ParameterWithoutID;

compound_statement:
	LCURL statements RCURL	# CompoundWithStatements
	| LCURL RCURL			# CompoundEmpty;

var_declaration:
	type_specifier declaration_list SEMICOLON # VariableDeclaration;

type_specifier:
	INT		# TypeInt
	| FLOAT	# TypeFloat
	| VOID	# TypeVoid;

declaration_list:
	declaration_list COMMA ID							# DeclarationListID
	| declaration_list COMMA ID LTHIRD CONST_INT RTHIRD	# DeclarationListArray
	| declaration_list COMMA ID ADDOP ID				# DeclarationListErr
	| ID												# DeclarationID
	| ID LTHIRD CONST_INT RTHIRD						# DeclarationArray
	| ID ADDOP ID										# DeclarationErr;

statements:
	statement				# StatementsSingle
	| statements statement	# StatementsMultiple;

statement:
	var_declaration																		# StatementVarDeclaration
	| expression_statement																# StatementExpression
	| compound_statement																# StatementCompound
	| FOR LPAREN expression_statement expression_statement expression RPAREN statement	# StatementFor
	| IF LPAREN expression RPAREN statement												# StatementIf
	| IF LPAREN expression RPAREN statement ELSE statement								# StatementIfElse
	| WHILE LPAREN expression RPAREN statement											# StatementWhile
	| PRINTLN LPAREN ID RPAREN SEMICOLON												# StatementPrintln
	| RETURN expression SEMICOLON														# StatementReturn;

expression_statement:
	SEMICOLON				# ExpressionStatementEmpty
	| expression SEMICOLON	# ExpressionStatement
	| expression			# ExpressionStatementErrNoSemicolon;

variable:
	ID								# VariableID
	| ID LTHIRD expression RTHIRD	# VariableArray;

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
	term									# SimpleExpressionTerm
	| simple_expression ADDOP term			# SimpleExpressionAdd
	| simple_expression ADDOP ASSIGNOP term	# SimpleExpressionErrAddAssign;

term:
	unary_expression				# TermUnary
	| term MULOP unary_expression	# TermMultiply;

unary_expression:
	ADDOP unary_expression	# UnaryAddOp
	| NOT unary_expression	# UnaryNot
	| factor				# UnaryFactor;

factor:
	variable							# FactorVariable
	| ID LPAREN argument_list RPAREN	# FactorFunctionCall
	| LPAREN expression RPAREN			# FactorParenthesized
	| CONST_INT							# FactorInt
	| CONST_FLOAT						# FactorFloat
	| variable INCOP					# FactorIncrement
	| variable DECOP					# FactorDecrement;

argument_list:
    arguments   # ArgumentList
    |           # ArgumentListEmpty;

arguments:
	arguments COMMA logic_expression	# ArgumentsMultiple
	| logic_expression					# ArgumentsSingle;