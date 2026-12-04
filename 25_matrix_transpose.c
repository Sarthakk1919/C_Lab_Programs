/*
 * Lect 49-50: Find transpose of a matrix using 2D array
 */
#include <stdio.h>

int main() {
    int r, c;
    printf("Enter rows and columns of matrix: ");
    scanf("%d %d", &r, &c);

    int mat[r][c], transpose[c][r];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            transpose[j][i] = mat[i][j];
        }
    }

    printf("Transpose of the Matrix:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
