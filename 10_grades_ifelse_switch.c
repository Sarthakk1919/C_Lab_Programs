/*
 * Lect 19-20: Grade calculation using if-else-if ladder and remarks using switch-case
 */
#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter percentage marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered.\n");
        return 1;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);
    printf("Remark: ");
    switch (grade) {
        case 'A':
            printf("Excellent!\n");
            break;
        case 'B':
            printf("Very Good!\n");
            break;
        case 'C':
            printf("Good!\n");
            break;
        case 'D':
            printf("Pass - Needs Improvement.\n");
            break;
        case 'F':
            printf("Fail - Better luck next time.\n");
            break;
        default:
            printf("Unknown grade.\n");
    }

    return 0;
}
