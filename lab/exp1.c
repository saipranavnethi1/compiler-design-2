
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char str[200];
    int i = 0;

    printf("Enter a statement: ");
    fgets(str, sizeof(str), stdin);

    printf("\nLexical Analysis:\n");

    while (str[i] != '\0')
    {
        if (isspace(str[i]))
        {
            i++;
        }
        else if (str[i] == '/' && str[i+1] == '/')
        {
            break;
        }
        else if (str[i] == '/' && str[i+1] == '*')
        {
            i += 2;
            while (str[i] != '\0' &&
                   !(str[i] == '*' && str[i+1] == '/'))
                i++;

            if (str[i] != '\0')
                i += 2;
        }
        else if (isalpha(str[i]) || str[i] == '_')
        {
            printf("Identifier: ");
            while (isalnum(str[i]) || str[i] == '_')
                printf("%c", str[i++]);
            printf("\n");
        }
        else if (isdigit(str[i]))
        {
            printf("Constant: ");
            while (isdigit(str[i]))
                printf("%c", str[i++]);
            printf("\n");
        }
        else if (strchr("+-*/%=<>!", str[i]) != NULL)
        {
            printf("Operator: %c\n", str[i]);
            i++;
        }
        else
        {
            i++;
        }
    }

    return 0;
}
