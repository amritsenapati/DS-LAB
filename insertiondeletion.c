/*
 * Program: Insertion and Deletion in an Array
 * Description: Demonstrates inserting and deleting elements in an array.
 */

#include <stdio.h>

#define MAX 100

void displayArray(int arr[], int n) {
    int i;
    if (n == 0) {
        printf("Array is empty.\n");
        return;
    }
    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int insertElement(int arr[], int *n, int pos, int value) {
    int i;
    if (*n >= MAX) {
        printf("Array is full! Cannot insert.\n");
        return 0;
    }
    if (pos < 1 || pos > *n + 1) {
        printf("Invalid position!\n");
        return 0;
    }
    /* Shift elements to the right */
    for (i = *n; i >= pos; i--)
        arr[i] = arr[i - 1];
    arr[pos - 1] = value;
    (*n)++;
    printf("Element %d inserted at position %d.\n", value, pos);
    return 1;
}

int deleteElement(int arr[], int *n, int pos) {
    int i;
    if (*n == 0) {
        printf("Array is empty! Cannot delete.\n");
        return 0;
    }
    if (pos < 1 || pos > *n) {
        printf("Invalid position!\n");
        return 0;
    }
    printf("Element %d deleted from position %d.\n", arr[pos - 1], pos);
    /* Shift elements to the left */
    for (i = pos - 1; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
    return 1;
}

int main() {
    int arr[MAX], n = 0;
    int choice, pos, value;

    printf("=== Array Insertion and Deletion ===\n");
    printf("Enter initial number of elements: ");
    scanf("%d", &n);
    int i;
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    do {
        printf("\n--- Menu ---\n");
        printf("1. Insert Element\n");
        printf("2. Delete Element\n");
        printf("3. Display Array\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter position to insert: ");
                scanf("%d", &pos);
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertElement(arr, &n, pos, value);
                displayArray(arr, n);
                break;
            case 2:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                deleteElement(arr, &n, pos);
                displayArray(arr, n);
                break;
            case 3:
                displayArray(arr, n);
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}