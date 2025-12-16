#include <stdio.h>
#include <ctype.h>
#include <string.h>

void FIRST(char[], char);
void addToResultSet(char[], char);

int numOfProductions;
char productionSet[10][10];

int main()
{
    int i;
    char choice, ch;
    char result[20];

    printf("How many number of productions? : ");
    scanf("%d", &numOfProductions);

    for (i = 0; i < numOfProductions; i++)
    {
        printf("Enter production number %d : ", i + 1);
        scanf("%s", productionSet[i]); // e.g., E=E+T
    }

    do
    {
        printf("\nFind FIRST of : ");
        scanf(" %c", &ch); // read single character safely

        // clear result before computing
        result[0] = '\0';
        FIRST(result, ch);

        printf("\nFIRST(%c) = { ", ch);
        for (i = 0; result[i] != '\0'; i++)
            printf("%c ", result[i]);
        printf("}\n");

        printf("\nPress 'y' to continue: ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("\nName     : Nishant Chaudhary");
    printf("\nRoll No. : 19\n");
    return 0;
}

// Compute FIRST of a non-terminal
void FIRST(char *Result, char ch)
{
    int i, j, k;
    char subResult[20];
    int foundEpsilon;

    // If ch is a terminal, FIRST(ch) = ch
    if (!isupper(ch))
    {
        addToResultSet(Result, ch);
        return;
    }

    // Loop through productions
    for (i = 0; i < numOfProductions; i++)
    {
        if (productionSet[i][0] == ch)
        {
            // If X -> ε
            if (productionSet[i][2] == '$')
            {
                addToResultSet(Result, '$');
            }
            else
            {
                j = 2;
                while (productionSet[i][j] != '\0')
                {
                    foundEpsilon = 0;
                    subResult[0] = '\0';

                    FIRST(subResult, productionSet[i][j]);

                    for (k = 0; subResult[k] != '\0'; k++)
                        addToResultSet(Result, subResult[k]);

                    // Check for epsilon
                    for (k = 0; subResult[k] != '\0'; k++)
                    {
                        if (subResult[k] == '$')
                        {
                            foundEpsilon = 1;
                            break;
                        }
                    }

                    if (!foundEpsilon)
                        break; // stop if epsilon not found

                    j++;
                }
            }
        }
    }
}

// Avoid duplicate entries in the FIRST set
void addToResultSet(char Result[], char val)
{
    int k;
    for (k = 0; Result[k] != '\0'; k++)
    {
        if (Result[k] == val)
            return;
    }
    Result[k] = val;
    Result[k + 1] = '\0';
}
