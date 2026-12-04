/*
 * Lect 9-10: Variables (int, float, char), constants, naming conventions, and scope
 */
#include <stdio.h>

// Global variable
int globalVar = 100;

void demonstrateScope() {
    int localVar = 50; // Local to demonstrateScope()
    printf("Inside function - Global: %d, Local: %d\n", globalVar, localVar);
}

int main() {
    // CamelCase and snake_case naming conventions
    int studentAge = 20;
    float average_score = 88.5f;
    char gradeLetter = 'A';
    const int MAX_MARKS = 100; // Constant variable

    printf("Student Age   : %d\n", studentAge);
    printf("Average Score : %.2f\n", average_score);
    printf("Grade         : %c\n", gradeLetter);
    printf("Max Marks     : %d\n", MAX_MARKS);

    // Block scope demonstration
    {
        int blockVar = 999;
        printf("Inside block  : %d\n", blockVar);
    }

    demonstrateScope();
    return 0;
}
