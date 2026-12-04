/*
 * Lect 33-34: Print the 6x6 multiplication grid pattern
 */
#include <stdio.h>

int main() {
    int rows = 6, cols = 6;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= cols; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
