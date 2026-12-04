/*
 * Lect 39-40: User-defined functions for:
 * (a) Calculating factorial
 * (b) Checking prime number
 * (c) Swapping two numbers
 */
#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num, a, b;

    printf("Enter a positive integer for factorial & prime check: ");
    scanf("%d", &num);
    printf("(a) Factorial of %d = %llu\n", num, factorial(num));
    printf("(b) %d is %s\n", num, isPrime(num) ? "Prime" : "Not Prime");

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);

    return 0;
}
