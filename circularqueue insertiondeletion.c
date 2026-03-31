/*
 * Program: Circular Queue - Insertion and Deletion
 * Description: Implements a circular queue using an array with
 *              enqueue (insert) and dequeue (delete) operations.
 */

#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

int isFull() {
    return (front == (rear + 1) % MAX);
}

int isEmpty() {
    return (front == -1);
}

void enqueue(int value) {
    if (isFull()) {
        printf("Queue is FULL! Cannot insert %d.\n", value);
        return;
    }
    if (isEmpty()) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }
    queue[rear] = value;
    printf("Inserted %d into the circular queue.\n", value);
}

void dequeue() {
    if (isEmpty()) {
        printf("Queue is EMPTY! Cannot delete.\n");
        return;
    }
    printf("Deleted element: %d\n", queue[front]);
    if (front == rear) {
        /* Only one element was present */
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

void display() {
    int i;
    if (isEmpty()) {
        printf("Circular Queue is empty.\n");
        return;
    }
    printf("Circular Queue (front to rear): ");
    i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\nFront = %d, Rear = %d\n", front, rear);
}

int main() {
    int choice, value;
    printf("=== Circular Queue Operations ===\n");
    printf("Queue capacity: %d\n\n", MAX);

    do {
        printf("--- Menu ---\n");
        printf("1. Enqueue (Insert)\n");
        printf("2. Dequeue (Delete)\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
        printf("\n");
    } while (choice != 4);

    return 0;
}