/*
 * Program: Reverse a String using Stack
 * Description: Uses a stack to reverse a given string.
 *              Characters are pushed onto the stack and then
 *              popped to form the reversed string.
 */

#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    if (top == MAX - 1) {
        printf("Stack overflow!\n");
        return;
    }
    stack[++top] = c;
}

char pop() {
    if (top == -1) {
        printf("Stack underflow!\n");
        return '\0';
    }
    return stack[top--];
}

int isEmpty() {
    return top == -1;
}

void reverseString(char str[]) {
    int i, len = strlen(str);

    /* Push all characters onto the stack */
    for (i = 0; i < len; i++)
        push(str[i]);

    /* Pop characters to form the reversed string */
    for (i = 0; i < len; i++)
        str[i] = pop();
}

int main() {
    char str[MAX];
    printf("Enter a string to reverse: ");
    scanf("%s", str);

    printf("Original string : %s\n", str);
    reverseString(str);
    printf("Reversed string : %s\n", str);

    return 0;
}