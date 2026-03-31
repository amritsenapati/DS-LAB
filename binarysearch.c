/*
 * Program: Binary Search
 * Description: Searches for an element in a sorted array using Binary Search.
 *              Time Complexity: O(log n)
 *              Note: Array must be sorted before searching.
 */

#include <stdio.h>

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1; /* Element not found */
}

int main() {
    int n, i, key, result;
    printf("Enter the number of elements (sorted array): ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter the element to search: ");
    scanf("%d", &key);

    result = binarySearch(arr, n, key);

    if (result != -1)
        printf("Element %d found at index %d (position %d).\n", key, result, result + 1);
    else
        printf("Element %d not found in the array.\n", key);

    return 0;
}