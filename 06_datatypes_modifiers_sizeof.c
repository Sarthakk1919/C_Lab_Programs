/*
 * Lect 11-12: Data types, type modifiers, sizeof(), and sample arithmetic operations
 */
#include <stdio.h>

int main() {
    int i = 25;
    short int si = 10;
    long int li = 100000L;
    unsigned int ui = 50U;
    float f = 12.5f;
    double d = 123.456789;
    char c = 'Z';

    printf("--- Sizes of Data Types (in bytes) ---\n");
    printf("char          : %zu\n", sizeof(c));
    printf("short int     : %zu\n", sizeof(si));
    printf("int           : %zu\n", sizeof(i));
    printf("unsigned int  : %zu\n", sizeof(ui));
    printf("long int      : %zu\n", sizeof(li));
    printf("float         : %zu\n", sizeof(f));
    printf("double        : %zu\n", sizeof(d));

    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("i + si = %d\n", i + si);
    printf("i - si = %d\n", i - si);
    printf("f * 2  = %.2f\n", f * 2);
    printf("d / 3  = %.4lf\n", d / 3);

    return 0;
}
