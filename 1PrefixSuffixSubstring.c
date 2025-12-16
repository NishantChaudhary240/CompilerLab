#include <stdio.h>
#include <string.h>

void find_prefix(char string[]);
void find_suffix(char string[]);
void find_substring(char string[], int, int);

int main()
{
    char string[50];
    int i, j;

    printf("Enter a string: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0'; // remove trailing newline

    printf("\nPrefixes:\n");
    find_prefix(string);

    printf("\nSuffixes:\n");
    find_suffix(string);

    printf("\nEnter i and j for substring: ");
    scanf("%d%d", &i, &j);
    find_substring(string, i, j);

    // Your info at the end
    printf("\nName       : Nishant Chaudhary");
    printf("\nRoll No.   : 19\n");

    return 0;
}

void find_prefix(char string[])
{
    int i, j;
    char prefix[50];

    for (i = 1; i <= strlen(string); i++)
    {
        for (j = 0; j < i; j++)
            prefix[j] = string[j];
        prefix[j] = '\0';
        printf("%s\n", prefix);
    }
}

void find_suffix(char string[])
{
    int i, j, k;
    char suffix[50];
    int len = strlen(string);

    for (i = 0; i < len; i++)
    {
        k = i;
        for (j = 0; k < len; j++, k++)
            suffix[j] = string[k];
        suffix[j] = '\0';
        printf("%s\n", suffix);
    }
}

void find_substring(char string[], int x, int y)
{
    char substr[50];
    int i, k = 0;

    for (i = x - 1; i < y; i++)
        substr[k++] = string[i];
    substr[k] = '\0';

    printf("\nSubstring: %s", substr);
}
