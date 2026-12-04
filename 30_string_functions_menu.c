/*
 * Lect 59-60: Menu-driven program demonstrating string functions:
 * strlen, strcat, strcpy, strcmp, and string reverse (custom portable implementation for strrev)
 */
#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main() {
    int choice;
    char str1[100], str2[100], copy[100];

    do {
        printf("\n--- String Functions Menu ---\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Concatenation (strcat)\n");
        printf("3. String Copy (strcpy)\n");
        printf("4. String Compare (strcmp)\n");
        printf("5. String Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                printf("Length = %zu\n", strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated String: %s\n", str1);
                break;
            case 3:
                printf("Enter source string: ");
                scanf(" %99[^\n]", str1);
                strcpy(copy, str1);
                printf("Copied String: %s\n", copy);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                int cmp = strcmp(str1, str2);
                if (cmp == 0) printf("Strings are equal.\n");
                else if (cmp < 0) printf("First string is lexicographically smaller.\n");
                else printf("First string is lexicographically greater.\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                reverseString(str1);
                printf("Reversed String: %s\n", str1);
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
