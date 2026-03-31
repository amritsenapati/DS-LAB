/*
 * Program: Fibonacci Series using Array
 * Description: Generates Fibonacci series up to n terms using an array.
 *              Fibonacci: 0, 1, 1, 2, 3, 5, 8, 13, ...
 */

#include <stdio.h>

#define MAX 50

int main() {
    int fib[MAX];
    int n, i;

    printf("Enter the number of terms for Fibonacci series: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    fib[0] = 0;
    if (n >= 2)
        fib[1] = 1;

    for (i = 2; i < n; i++)
        fib[i] = fib[i - 1] + fib[i - 2];

    printf("Fibonacci Series (%d terms): ", n);
    for (i = 0; i < n; i++)
        printf("%d ", fib[i]);
    printf("\n");

    return 0;
}