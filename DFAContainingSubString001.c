#include <stdio.h>
#include <string.h>

enum states { q0, q1, q2, qf };

enum states delta(enum states, char);

int main()
{
    enum states curr_state = q0;
    char string[20], ch;
    int i = 0;

    printf("\nEnter a binary string:\t");
    fgets(string, sizeof(string), stdin);

    // remove newline character if present
    if (string[strlen(string) - 1] == '\n')
        string[strlen(string) - 1] = '\0';

    ch = string[i];
    while (ch != '\0')
    {
        curr_state = delta(curr_state, ch);
        ch = string[++i];
    }

    if (curr_state == qf)
        printf("\nThe string %s is valid (contains 001).", string);
    else
        printf("\nThe string %s is not valid.", string);

    printf("\n\nName     : Nishant Chaudhary");
    printf("\nRoll No. : 19");

    return 0;
}

enum states delta(enum states s, char ch)
{
    enum states curr_state;

    switch (s)
    {
    case q0:
        if (ch == '0')
            curr_state = q1;
        else
            curr_state = q0;
        break;

    case q1:
        if (ch == '0')
            curr_state = q2;
        else
            curr_state = q0;
        break;

    case q2:
        if (ch == '0')
            curr_state = q2;
        else
            curr_state = qf;
        break;

    case qf:
        if (ch == '0' || ch == '1')
            curr_state = qf;
        break;
    }

    return curr_state;
}
