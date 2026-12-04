/*
 * Lect 35-36:
 * (a) Print first 10 Fibonacci numbers
 * (b) Sum of even numbers till N
 * (c) Demonstrate break, continue, and goto in a loop
 */
#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("\n(b) Enter N for sum of even numbers: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, evenSum);

    // (c) break, continue, and goto demonstration
    printf("\n(c) Loop with continue, break, and goto:\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("Skipping 3 using continue\n");
            continue;
        }
        if (i == 7) {
            printf("Jumping out at 7 using goto\n");
            goto end_loop;
        }
        if (i == 9) {
            break;
        }
        printf("Value: %d\n", i);
    }

end_loop:
    printf("Exited loop cleanly via goto label.\n");
    return 0;
}
