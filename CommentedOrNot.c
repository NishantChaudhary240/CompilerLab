#include <stdio.h>
#include <string.h>

int main()
{
    char comment[100];
    int i, a = 0;

    printf("\nEnter a comment: ");
    fgets(comment, sizeof(comment), stdin); // safer than gets()

    if (comment[0] == '/')
    {
        if (comment[1] == '/')
        {
            printf("\nIt is a single-line comment.");
        }
        else if (comment[1] == '*')
        {
            for (i = 2; i < strlen(comment) - 1; i++)
            {
                if (comment[i] == '*' && comment[i + 1] == '/')
                {
                    printf("\nIt is a multi-line comment.");
                    a = 1;
                    break;
                }
            }
            if (a == 0)
                printf("\nIt is not a comment (missing */).");
        }
        else
        {
            printf("\nIt is not a comment.");
        }
    }
    else
    {
        printf("\nIt is not a comment.");
    }

    printf("\n\nName     : Nishant Chaudhary");
    printf("\nRoll No. : 19\n");
    return 0;
}
