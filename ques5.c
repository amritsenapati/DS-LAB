/*
 * Program: Tower of Hanoi
 * Description: Solves the Tower of Hanoi problem using recursion.
 *              Moves n disks from source to destination using auxiliary.
 *              Time Complexity: O(2^n)
 */

#include <stdio.h>

int moveCount = 0;

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        moveCount++;
        printf("Move %2d: Disk 1 from %c --> %c\n", moveCount, source, destination);
        return;
    }
    towerOfHanoi(n - 1, source, destination, auxiliary);
    moveCount++;
    printf("Move %2d: Disk %d from %c --> %c\n", moveCount, n, source, destination);
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main() {
    int n;
    printf("=== Tower of Hanoi ===\n");
    printf("Enter the number of disks: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Number of disks must be positive.\n");
        return 1;
    }

    printf("\nSteps to solve Tower of Hanoi with %d disk(s):\n\n", n);
    towerOfHanoi(n, 'A', 'B', 'C');

    printf("\nTotal number of moves: %d\n", moveCount);

    return 0;
}