/*
 * Lect 29-30: Using switch-case:
 * (i)  Check if input alphabet is vowel or consonant
 * (ii) Check whether a number is positive, negative, or zero
 */
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int num;

    // Part (i): Vowel or Consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha(ch)) {
        switch (tolower(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a Vowel.\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n", ch);
        }
    } else {
        printf("'%c' is not an alphabet.\n", ch);
    }

    // Part (ii): Positive, Negative, or Zero
    printf("\nEnter a number: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is Negative.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
