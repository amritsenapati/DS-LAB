/*
 * Program: Selection Sort
 * Description: Sorts an array using Selection Sort algorithm.
 *              Time Complexity: O(n^2)
 */

#include <stdio.h>

void selectionSort(int arr[], int n) {
    int i, j, minIdx, temp;
    for (i = 0; i < n - 1; i++) {
        minIdx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx])
                minIdx = j;
        }
        /* Swap the found minimum element with the first element */
        temp = arr[minIdx];
        arr[minIdx] = arr[i];
        arr[i] = temp;
    }
}

void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Array before sorting: ");
    printArray(arr, n);

    selectionSort(arr, n);

    printf("Array after Selection Sort: ");
    printArray(arr, n);

    return 0;
}