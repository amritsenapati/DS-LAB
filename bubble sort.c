/*
 * Program: Bubble Sort
 * Description: Sorts an array using Bubble Sort algorithm.
 *              Time Complexity: O(n^2)
 */

#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        /* If no swap occurred, array is already sorted */
        if (swapped == 0)
            break;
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

    bubbleSort(arr, n);

    printf("Array after Bubble Sort: ");
    printArray(arr, n);

    return 0;
}