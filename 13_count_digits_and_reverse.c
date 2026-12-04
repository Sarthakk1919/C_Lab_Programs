/*
 * Lect 25-26: Count digits in a number and print its reverse
 */
#include <stdio.h>

int main() {
    int num, temp, count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            int digit = temp % 10;
            reverse = reverse * 10 + digit;
            count++;
            temp /= 10;
        }
    }

    printf("Number of digits : %d\n", count);
    printf("Reversed number  : %d\n", reverse);

    return 0;
}
