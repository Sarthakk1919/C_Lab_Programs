/*
 * Lect 15-16: Maximum of three numbers using ternary operator & type casting (int, float, char)
 */
#include <stdio.h>

int main() {
    int n1, n2, n3, max;
    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum of %d, %d, and %d is: %d\n", n1, n2, n3, max);

    // Type casting demonstrations
    printf("\n--- Type Casting ---\n");
    int num1 = 7, num2 = 2;
    float exactDiv = (float)num1 / num2; // Explicit int to float
    printf("int to float : (float)%d / %d = %.2f\n", num1, num2, exactDiv);

    float pi = 3.99f;
    int truncated = (int)pi; // Explicit float to int
    printf("float to int : (int)%.2f = %d\n", pi, truncated);

    char ch = 'A';
    int ascii = (int)ch; // char to int
    printf("char to int  : '%c' -> %d\n", ch, ascii);

    int code = 66;
    char letter = (char)code; // int to char
    printf("int to char  : %d -> '%c'\n", code, letter);

    return 0;
}
