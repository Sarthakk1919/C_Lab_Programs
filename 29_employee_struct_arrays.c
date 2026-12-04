/*
 * Lect 57-58: Store information of five employees using array of structures and array within structure
 */
#include <stdio.h>

struct Employee {
    int empId;
    char name[50];          // Array within structure
    float monthlySalary[3]; // Array within structure (last 3 months)
};

int main() {
    struct Employee emp[5]; // Array of structures

    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].empId);
        printf("Name       : ");
        scanf(" %49[^\n]", emp[i].name);
        printf("Enter salaries for 3 months: ");
        for (int j = 0; j < 3; j++) {
            scanf("%f", &emp[i].monthlySalary[j]);
        }
    }

    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < 5; i++) {
        float total = 0;
        for (int j = 0; j < 3; j++) {
            total += emp[i].monthlySalary[j];
        }
        printf("ID: %d | Name: %-15s | 3-Month Total: %.2f\n",
               emp[i].empId, emp[i].name, total);
    }

    return 0;
}
