/*
 * Program 01 : Infix to Postfix Expression Converter (Stack application)
 * Topic      : Stack and Queue Applications
 * Source     : Problem statement 6 (Part B)
 * Operators  : + - * / % ^   (^ is right associative), parentheses
 * Operands   : alphanumeric tokens (A, x1, 25, abc ...)
 * Time       : O(n)      Space : O(n)
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 256

static char stack[MAX];
static int top = -1;

static void push(char c) {
    if (top == MAX - 1) { printf("Stack overflow\n"); exit(1); }
    stack[++top] = c;
}
static char pop(void)  { return stack[top--]; }
static char peek(void) { return stack[top]; }

static int isOperator(char c) { return c != '\0' && strchr("+-*/%^", c) != NULL; }

static int prec(char op) {
    switch (op) {
        case '^': return 3;
        case '*': case '/': case '%': return 2;
        case '+': case '-': return 1;
    }
    return 0;
}

/* Returns 1 on success, 0 if the expression is invalid. */
static int infixToPostfix(const char *in, char *out) {
    int i = 0, k = 0, expectOperand = 1, depth = 0;
    top = -1;
    while (in[i]) {
        char c = in[i];
        if (isspace((unsigned char)c)) { i++; continue; }
        if (isalnum((unsigned char)c)) {
            if (!expectOperand) return 0;
            while (isalnum((unsigned char)in[i])) out[k++] = in[i++];
            out[k++] = ' ';
            expectOperand = 0;
            continue;
        }
        if (c == '(') {
            if (!expectOperand) return 0;
            push(c); depth++;
        } else if (c == ')') {
            if (expectOperand || depth == 0) return 0;
            while (peek() != '(') { out[k++] = pop(); out[k++] = ' '; }
            pop(); depth--;
        } else if (isOperator(c)) {
            if (expectOperand) return 0;
            while (top != -1 && peek() != '(' &&
                   (prec(peek()) > prec(c) || (prec(peek()) == prec(c) && c != '^'))) {
                out[k++] = pop(); out[k++] = ' ';
            }
            push(c);
            expectOperand = 1;
        } else return 0;
        i++;
    }
    if (expectOperand || depth != 0) return 0;
    while (top != -1) { out[k++] = pop(); out[k++] = ' '; }
    out[k - 1] = '\0';
    return 1;
}

static void convertMode(void) {
    char line[MAX], out[3 * MAX];
    printf("Enter infix expression: ");
    if (!fgets(line, sizeof line, stdin)) return;
    line[strcspn(line, "\n")] = '\0';
    if (infixToPostfix(line, out)) printf("Postfix  : %s\n", out);
    else printf("Invalid expression!\n");
}

static void runTests(void) {
    struct { const char *in, *expected; } t[] = {
        {"A+B*C",            "A B C * +"},
        {"(A+B)*C",          "A B + C *"},
        {"A+B*C-D/E",        "A B C * + D E / -"},
        {"A^B^C",            "A B C ^ ^"},
        {"A-B-C",            "A B - C -"},
        {"(A+B)*(C-D)/E",    "A B + C D - * E /"},
        {"((A+B)*C)^D",      "A B + C * D ^"},
        {"a1+b2%c3",         "a1 b2 c3 % +"},
        {"10+20*30",         "10 20 30 * +"},
        {"A+*B",             NULL},   /* invalid: operator after operator   */
        {"(A+B",             NULL},   /* invalid: missing ')'               */
        {"A+B)",             NULL},   /* invalid: extra ')'                 */
        {"A B",              NULL},   /* invalid: two operands in a row     */
        {"()",               NULL}    /* invalid: empty parentheses         */
    };
    int n = (int)(sizeof t / sizeof t[0]), pass = 0;
    char out[3 * MAX];
    printf("%-18s %-22s %s\n", "Infix", "Result", "Status");
    for (int i = 0; i < n; i++) {
        int ok = infixToPostfix(t[i].in, out);
        int good = t[i].expected ? (ok && strcmp(out, t[i].expected) == 0) : !ok;
        printf("%-18s %-22s %s\n", t[i].in, ok ? out : "INVALID", good ? "PASS" : "FAIL");
        pass += good;
    }
    printf("%d / %d tests passed\n", pass, n);
}

int main(void) {
    char buf[32];
    int ch;
    for (;;) {
        printf("\n--- Infix to Postfix ---\n1. Convert an expression\n2. Run built-in tests\n3. Exit\nChoice: ");
        if (!fgets(buf, sizeof buf, stdin) || sscanf(buf, "%d", &ch) != 1) break;
        if (ch == 1) convertMode();
        else if (ch == 2) runTests();
        else if (ch == 3) break;
        else printf("Invalid choice\n");
    }
    return 0;
}
