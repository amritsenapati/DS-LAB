/*
 * Program: Merging Two Sorted Arrays
 * Description: Merges two sorted arrays into a single sorted array.
 *              Time Complexity: O(m + n)
 */

#include <stdio.h>

void mergeArrays(int a[], int m, int b[], int n, int c[]) {
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }
    /* Copy remaining elements of a[], if any */
    while (i < m)
        c[k++] = a[i++];
    /* Copy remaining elements of b[], if any */
    while (j < n)
        c[k++] = b[j++];
}

void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int m, n, i;

    printf("Enter the number of elements in first array: ");
    scanf("%d", &m);
    int a[m];
    printf("Enter %d sorted elements for first array:\n", m);
    for (i = 0; i < m; i++)
        scanf("%d", &a[i]);

    printf("Enter the number of elements in second array: ");
    scanf("%d", &n);
    int b[n];
    printf("Enter %d sorted elements for second array:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &b[i]);

    int c[m + n];
    mergeArrays(a, m, b, n, c);

    printf("First Array:  ");
    printArray(a, m);
    printf("Second Array: ");
    printArray(b, n);
    printf("Merged Array: ");
    printArray(c, m + n);

    return 0;
}