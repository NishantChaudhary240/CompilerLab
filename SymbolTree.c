#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 50

int main() {
    char expr[MAX], identifiers[MAX];
    void *addr[MAX];
    int n = 0, i, x = 0, flag = 0;
    char c, srch;

    // Read expression terminated by $
    printf("Enter expression terminated by $: ");
    i = 0;
    while ((c = getchar()) != '$') {
        if (c != '\n')  // ignore newline
            expr[i++] = c;
    }
    expr[i] = '\0'; // null terminate string
    n = i;

    printf("\nGiven expression is: %s\n", expr);

    printf("\nSymbol table:\n");
    printf("Symbol\tAddress\t\tType\n");

    // Collect unique identifiers
    for (i = 0; i < n; i++) {
        c = expr[i];
        if (isalpha(c)) {
            // Check if already added
            int exists = 0;
            for (int j = 0; j < x; j++) {
                if (identifiers[j] == c) {
                    exists = 1;
                    break;
                }
            }
            if (!exists) {
                identifiers[x] = c;
                addr[x] = malloc(sizeof(char)); // memory placeholder
                printf("%c\t%p\tidentifier\n", c, addr[x]);
                x++;
            }
        }
    }

    // Clear input buffer before reading search symbol
    while (getchar() != '\n');

    // Search a symbol
    printf("\nEnter the symbol to be searched: ");
    srch = getchar();

    flag = 0;
    for (i = 0; i < x; i++) {
        if (identifiers[i] == srch) {
            printf("\nSymbol found:\n");
            printf("Symbol: %c\tAddress: %p\n", srch, addr[i]);
            flag = 1;
            break;
        }
    }
    if (!flag) {
        printf("\nSymbol not found in table\n");
    }

    // Free allocated memory
    for (i = 0; i < x; i++)
        free(addr[i]);

    printf("\nName: Nishant Chaudhary\nRoll No: 19\n");

    return 0;
}
