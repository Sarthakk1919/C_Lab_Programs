/*
 * Lect 43-44: Store student marks in 1D array (total, average, highest, lowest)
 * and implement 2D array for matrix addition
 */
#include <stdio.h>

int main() {
    // Part 1: 1D Array for student marks
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[n], total = 0, highest, lowest;
    for (int i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    printf("\nTotal Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", total / n);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n", lowest);

    // Part 2: 2D Array for Matrix Addition
    int r, c;
    printf("\nEnter rows and columns for matrices: ");
    scanf("%d %d", &r, &c);

    int A[r][c], B[r][c], Sum[r][c];
    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    printf("Sum of Matrices (A + B):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%d\t", Sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
