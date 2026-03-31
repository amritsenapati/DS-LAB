/*
 * Program: Matrix Transpose
 * Description: Reads a matrix and prints its transpose.
 *              Transpose swaps rows and columns: A[i][j] -> A[j][i]
 */

#include <stdio.h>

#define MAX 10

int main() {
    int matrix[MAX][MAX], transpose[MAX][MAX];
    int rows, cols, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    printf("Enter matrix elements (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &matrix[i][j]);

    /* Compute transpose */
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            transpose[j][i] = matrix[i][j];

    printf("\nOriginal Matrix (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%4d", matrix[i][j]);
        printf("\n");
    }

    printf("\nTranspose Matrix (%d x %d):\n", cols, rows);
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
            printf("%4d", transpose[i][j]);
        printf("\n");
    }

    return 0;
}