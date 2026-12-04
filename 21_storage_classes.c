/*
 * Lect 41-42: Experiment with auto, static, register, and extern variables
 */
#include <stdio.h>

// Global variable referenced via extern
int externVar = 500;

void staticDemo() {
    static int count = 0; // Retains value across function calls
    auto int localVal = 10; // Default local storage class
    count++;
    localVal++;
    printf("static count = %d, auto localVal = %d\n", count, localVal);
}

int main() {
    extern int externVar; // Explicit extern declaration
    register int regCounter; // Hint to store in CPU register

    printf("Extern variable value: %d\n", externVar);

    printf("\nCalling staticDemo() 3 times:\n");
    for (regCounter = 0; regCounter < 3; regCounter++) {
        staticDemo();
    }

    return 0;
}
