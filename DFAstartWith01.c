#include <stdio.h>
#include <string.h>

enum states
{
    q0,
    q1,
    qf,
    qd
};

enum states delta(enum states, char);

int main()
{
    char input[20];
    enum states curr_state = q0;
    int i = 0;

    printf("Enter a binary string: ");
    fgets(input, sizeof(input), stdin);
    // Remove newline character if present
    if (input[strlen(input) - 1] == '\n')
        input[strlen(input) - 1] = '\0';

    char ch = input[i];

    while (ch != '\0')
    {
        curr_state = delta(curr_state, ch);
        ch = input[++i];
    }

    if (curr_state == qf)
        printf("\nThe string '%s' is accepted.", input);
    else
        printf("\nThe string '%s' is not accepted.", input);

    printf("\nName       : Nishant Chaudhary");
    printf("\nRoll No.   : 19\n");

    return 0;
}

// Transition Function
enum states delta(enum states s, char ch)
{
    enum states curr_state;

    switch (s)
    {
    case q0:
        if (ch == '0')
            curr_state = q1;
        else
            curr_state = qd;
        break;

    case q1:
        if (ch == '1')
            curr_state = qf;
        else
            curr_state = qd;
        break;

    case qf:
        if (ch == '0' || ch == '1')
            curr_state = qf;
        else
            curr_state = qd;
        break;

    case qd:
        curr_state = qd;
        break;
    }

    return curr_state;
}
