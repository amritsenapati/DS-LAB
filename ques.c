/*
 * Program: Linear Search
 * Description: Searches for an element in an unsorted array
 *              using Linear (Sequential) Search.
 *              Time Complexity: O(n)
 */

#include <stdio.h>

int linearSearch(int arr[], int n, int key) {
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == key)
            return i; /* Return index if found */
    }
    return -1; /* Not found */
}

int main() {
    int n, i, key, result;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter the element to search: ");
    scanf("%d", &key);

    result = linearSearch(arr, n, key);

    if (result != -1)
        printf("Element %d found at index %d (position %d).\n", key, result, result + 1);
    else
        printf("Element %d not found in the array.\n", key);

    return 0;
}