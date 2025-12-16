#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char input[20], stack[20];
int ip_ptr = 0, st_ptr = 0, len;

void shift();
void reduce();

int main() {
    printf("\n\tShift-Reduce Parser\n");
    printf("\nGrammar:\nE->E+E | E*E | E/E | a | b\n");

    printf("\nEnter the input string (only a, b, +, *, /): ");
    scanf("%s", input);

    len = strlen(input);
    stack[0] = '\0';

    printf("\nStack\t\tInput\t\tAction\n");
    printf("-------------------------------------------\n");

    while (ip_ptr < len) {
        shift();
        reduce();
    }

    // Final reduction after input is empty
    reduce();

    if (strcmp(stack, "E") == 0) {
        printf("\n%s\t\t$\t\tAccept\n", stack);
    } else {
        printf("\n%s\t\t$\t\tReject\n", stack);
    }

    printf("\nName: Nishant Chaudhary\nRoll No: 19\n");
    return 0;
}

void shift() {
    char symbol = input[ip_ptr];
    stack[st_ptr++] = symbol;
    stack[st_ptr] = '\0';
    printf("%s\t\t%s\t\tShift %c\n", stack, input + ip_ptr, symbol);
    ip_ptr++;
}

void reduce() {
    int flag = 1;

    while (flag) {
        flag = 0;

        // Reduce a -> E
        for (int i = 0; i < st_ptr; i++) {
            if (stack[i] == 'a' || stack[i] == 'b') {
                stack[i] = 'E';
                printf("%s\t\t%s\t\t%s->E\n", stack, input + ip_ptr, (stack[i] == 'E') ? "a/b" : "a/b");
                flag = 1;
            }
        }

        // Reduce E+E, E*E, E/E -> E
        for (int i = 0; i < st_ptr - 2; i++) {
            if (stack[i] == 'E' && (stack[i + 1] == '+' || stack[i + 1] == '*' || stack[i + 1] == '/') && stack[i + 2] == 'E') {
                stack[i] = 'E';
                // Shift the rest of the stack left by 2
                for (int j = i + 1; j < st_ptr - 2; j++) {
                    stack[j] = stack[j + 2];
                }
                st_ptr -= 2;
                stack[st_ptr] = '\0';
                printf("%s\t\t%s\t\tE->E%cE\n", stack, input + ip_ptr, stack[i + 1]);
                flag = 1;
            }
        }
    }
}
