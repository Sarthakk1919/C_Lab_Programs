/*
 * Lect 23-24: Check whether a number is Armstrong or not using for loop
 */
#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, digits = 0;
    double sum = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    for (temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        sum += pow(rem, digits);
    }

    if ((int)sum == num && num >= 0) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
