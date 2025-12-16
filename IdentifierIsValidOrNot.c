#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char identifier[50];
    int i, flag = 1;

    printf("Enter an identifier: ");
    scanf("%s", identifier); // safer than gets()

    // Check if first character is valid (alphabet or underscore)
    if (!(isalpha(identifier[0]) || identifier[0] == '_'))
    {
        printf("It is not a valid identifier.\n");
        return 0;
    }

    // Check remaining characters
    for (i = 1; identifier[i] != '\0'; i++)
    {
        if (!(isalnum(identifier[i]) || identifier[i] == '_'))
        {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("It is a valid identifier.\n");
    else
        printf("It is not a valid identifier.\n");

    printf("\nName: Nishant Chaudhary\nRoll No: 19\n");

    return 0;
}
