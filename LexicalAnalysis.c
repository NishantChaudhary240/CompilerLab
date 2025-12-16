#include <stdio.h>
#include <string.h>

int main() {
    char str[5];
    int valid = 0;

    printf("Enter value to be identified: ");
    scanf("%4s", str); // read up to 4 chars

    // Logical operators
    if (strcmp(str, "&&") == 0 || strcmp(str, "||") == 0 || strcmp(str, "!") == 0) {
        printf("It is a Logical operator\n");
        valid = 1;
    }
    // Relational operators
    else if (strcmp(str, "<") == 0 || strcmp(str, ">") == 0 || strcmp(str, "<=") == 0 ||
             strcmp(str, ">=") == 0 || strcmp(str, "==") == 0 || strcmp(str, "!=") == 0) {
        printf("It is a Relational operator\n");
        valid = 1;
    }
    // Bitwise operators
    else if (strcmp(str, "&") == 0 || strcmp(str, "|") == 0 || strcmp(str, "~") == 0 || strcmp(str, "^") == 0 ||
             strcmp(str, "<<") == 0 || strcmp(str, ">>") == 0) {
        printf("It is a Bitwise operator\n");
        valid = 1;
    }
    // Arithmetic operators
    else if (strcmp(str, "+") == 0 || strcmp(str, "-") == 0 || strcmp(str, "*") == 0 ||
             strcmp(str, "/") == 0 || strcmp(str, "%") == 0) {
        printf("It is an Arithmetic operator\n");
        valid = 1;
    }
    // Assignment operators
    else if (strcmp(str, "=") == 0 || strcmp(str, "+=") == 0 || strcmp(str, "-=") == 0 ||
             strcmp(str, "*=") == 0 || strcmp(str, "/=") == 0 || strcmp(str, "%=") == 0 ||
             strcmp(str, "&=") == 0 || strcmp(str, "|=") == 0 || strcmp(str, "^=") == 0 ||
             strcmp(str, "<<=") == 0 || strcmp(str, ">>=") == 0) {
        printf("It is an Assignment operator\n");
        valid = 1;
    }
    // Unary operators
    else if (strcmp(str, "++") == 0 || strcmp(str, "--") == 0) {
        printf("It is a Unary operator\n");
        valid = 1;
    }
    // Ternary operator
    else if (strcmp(str, "?") == 0 || strcmp(str, ":") == 0) {
        printf("It is a part of Ternary operator\n");
        valid = 1;
    }

    if (!valid) {
        printf("The input is not a valid operator\n");
    }

    // Print your name and roll number
    printf("\nName     : Nishant Chaudhary\n");
    printf("Roll No. : 19\n");

    return 0;
}
