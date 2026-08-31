Variable Initialization in Declarations: Added grammar rules allowing variables to be initialized with expressions directly during declaration (declaration_list COMMA ID ASSIGNOP expression and ID ASSIGNOP expression).

Generalized Print Statements: Expanded PRINTLN to accept an expression list (exprlist) rather than being restricted to a single identifier, supporting multiple outputs like println(a + b, c);.

Compound Assignment Operators: Implemented shorthand assignment operations for arithmetic operators (variable ADDOP ASSIGNOP expression and variable MULOP ASSIGNOP expression).

Pre-Increment and Pre-Decrement: Added prefix increment and decrement support to the factor rule (INCOP variable and DECOP variable for syntax like ++x or --x).

Chained Logical Expressions: Updated the logic_expression rule to be left-recursive (logic_expression LOGICOP rel_expression), enabling multiple chained logical conditions (e.g., a && b && c).

Flexible Right-Hand Side Assignment: Modified the general expression rule so assignments can evaluate any full expression on the right side instead of being constrained to logic_expression (a = b = c = d = 4 * 5 + 4).
