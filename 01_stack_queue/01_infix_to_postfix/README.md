# Program 01: Infix to Postfix Expression Converter

**Topic:** Stack and Queue Applications  
**Source:** Given problem statement 6 (Part B)

## Problem statement
Develop a C-based Expression Conversion tool that uses the stack data structure to convert arithmetic expressions from infix to postfix notation. Support alphanumeric operands, parentheses and the operators `+ - * / % ^`. Analyze the correctness of the conversion by testing various valid expressions.

## Algorithm
1. Scan the infix expression left to right, skipping spaces.
2. Operand (alphanumeric run) -> append straight to the output.
3. `(` -> push on the stack.
4. `)` -> pop to the output until `(` is found, then discard `(`.
5. Operator -> pop operators of higher precedence (or equal precedence if the operator is left-associative) to the output, then push it. Precedence: `^` (3, right-assoc) > `* / %` (2) > `+ -` (1).
6. A small state machine (expecting operand / operator) plus a parenthesis depth counter rejects invalid input.
7. At the end pop everything left on the stack to the output.

## Complexity
| | |
|---|---|
| Time | O(n) |
| Space | O(n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| A+B*C | A B C * + |
| (A+B)*C | A B + C * |
| A^B^C | A B C ^ ^ (right associative) |
| A-B-C | A B - C - (left associative) |
| a1+b2%c3 | a1 b2 c3 % + (alphanumeric operands) |
| A+*B  /  (A+B  /  A+B)  /  A B  /  () | Invalid expression (menu option 2 runs 14 such built-in tests automatically) |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
1
A+B*C-D/E
1
(A+B)*(C^D)%E
1
a1+(b2-c3)*d4
1
(A+B
2
3
```

## Sample output (`output.txt`)
```

--- Infix to Postfix ---
1. Convert an expression
2. Run built-in tests
3. Exit
Choice: Enter infix expression: Postfix  : A B C * + D E / -

--- Infix to Postfix ---
1. Convert an expression
2. Run built-in tests
3. Exit
Choice: Enter infix expression: Postfix  : A B + C D ^ * E %

--- Infix to Postfix ---
1. Convert an expression
2. Run built-in tests
3. Exit
Choice: Enter infix expression: Postfix  : a1 b2 c3 - d4 * +

--- Infix to Postfix ---
1. Convert an expression
2. Run built-in tests
3. Exit
Choice: Enter infix expression: Invalid expression!

--- Infix to Postfix ---
1. Convert an expression
2. Run built-in tests
3. Exit
Choice: Infix              Result                 Status
A+B*C              A B C * +              PASS
(A+B)*C            A B + C *              PASS
A+B*C-D/E          A B C * + D E / -      PASS
A^B^C              A B C ^ ^              PASS
A-B-C              A B - C -              PASS
(A+B)*(C-D)/E      A B + C D - * E /      PASS
((A+B)*C)^D        A B + C * D ^          PASS
a1+b2%c3           a1 b2 c3 % +           PASS
10+20*30           10 20 30 * +           PASS
A+*B               INVALID                PASS
(A+B               INVALID                PASS
A+B)               INVALID                PASS
A B                INVALID                PASS
()                 INVALID                PASS
14 / 14 tests passed

--- Infix to Postfix ---
1. Convert an expression
2. Run built-in tests
3. Exit
Choice: 
```
