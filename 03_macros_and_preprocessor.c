/*
 * Lect 5-6: Macros, preprocessor directives (#define, #include), and comments
 */
#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define COURSE_NAME "C Programming Lab"

int main() {
    float radius = 5.0;
    // Comments are stripped out by the preprocessor before compilation
    /* Multi-line comment:
       Calculating area using macro */
    printf("Course: %s\n", COURSE_NAME);
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", CIRCLE_AREA(radius));
    return 0;
}
