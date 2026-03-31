/*
 * Program: Infix to Postfix Conversion
 * Description: Converts an infix expression to postfix expression
 *              using a stack. Supports +, -, *, /, ^ operators.
 *              Example: (A+B)*C -> AB+C*
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

char peek() {
    return stack[top];
}

int isEmpty() {
    return top == -1;
}

/* Returns precedence of operators */
int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

void infixToPostfix(char infix[], char postfix[]) {
    int i = 0, k = 0;
    char c;

    while ((c = infix[i++]) != '\0') {
        if (isalnum(c)) {
            /* Operand: directly add to postfix */
            postfix[k++] = c;
        } else if (c == '(') {
            push(c);
        } else if (c == ')') {
            /* Pop until '(' is encountered */
            while (!isEmpty() && peek() != '(')
                postfix[k++] = pop();
            if (!isEmpty())
                pop(); /* Remove '(' from stack */
        } else if (isOperator(c)) {
            while (!isEmpty() && precedence(peek()) >= precedence(c))
                postfix[k++] = pop();
            push(c);
        }
    }
    /* Pop remaining operators */
    while (!isEmpty())
        postfix[k++] = pop();

    postfix[k] = '\0';
}

int main() {
    char infix[MAX], postfix[MAX];

    printf("=== Infix to Postfix Conversion ===\n");
    printf("Enter an infix expression (e.g., (A+B)*C): ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);

    printf("Infix Expression  : %s\n", infix);
    printf("Postfix Expression: %s\n", postfix);

    return 0;
}