/*
 * Lect 31-32: Print star patterns (a) Left-aligned triangle and (b) Right-aligned triangle
 */
#include <stdio.h>

int main() {
    int rows = 6;

    printf("Pattern (a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
