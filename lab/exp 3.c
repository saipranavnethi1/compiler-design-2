
#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[300];
    int i = 0, space = 0;

    printf("Enter a statement: ");
    fgets(str, sizeof(str), stdin);

    printf("\nAfter removing extra spaces and comments:\n");

    while (str[i] != '\0')
    {
        if (str[i] == '/' && str[i+1] == '/')
            break;

        if (isspace(str[i]))
        {
            if (!space)
                putchar(' ');
            space = 1;
        }
        else
        {
            putchar(str[i]);
            space = 0;
        }

        i++;
    }

    return 0;
}
