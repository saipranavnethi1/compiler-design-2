
#include <stdio.h>

int main()
{
    char str[200];
    int i = 0;

    printf("Enter an expression: ");
    fgets(str, sizeof(str), stdin);

    printf("\nOperators identified:\n");

    while (str[i] != '\0')
    {
        if (str[i] == '+' || str[i] == '-' ||
            str[i] == '*' || str[i] == '/')
        {
            printf("%c is an operator\n", str[i]);
        }

        i++;
    }

    return 0;
}
