/*
 * Lect 13-14: Arithmetic, relational, logical, assignment, increment/decrement, and bitwise operators
 */
#include <stdio.h>

int main() {
    int a = 12, b = 5, c;

    // 1. Arithmetic Operators
    printf("--- Arithmetic Operators (a=%d, b=%d) ---\n", a, b);
    printf("a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    // 2. Relational Operators
    printf("\n--- Relational Operators ---\n");
    printf("a > b: %d, a < b: %d, a == b: %d, a != b: %d\n",
           a > b, a < b, a == b, a != b);

    // 3. Logical Operators
    printf("\n--- Logical Operators ---\n");
    printf("(a > 10 && b < 10): %d\n", (a > 10 && b < 10));
    printf("(a < 10 || b < 10): %d\n", (a < 10 || b < 10));
    printf("!(a == b)         : %d\n", !(a == b));

    // 4. Assignment Operators
    printf("\n--- Assignment Operators ---\n");
    c = a;
    c += b;
    printf("c = a; c += b -> %d\n", c);
    c *= 2;
    printf("c *= 2        -> %d\n", c);

    // 5. Increment / Decrement Operators
    printf("\n--- Increment / Decrement ---\n");
    int x = 10;
    printf("x = %d, ++x = %d, x++ = %d, after x++: %d\n", 10, ++x, x++, x);

    // 6. Bitwise Operators
    printf("\n--- Bitwise Operators (a=12, b=5) ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
