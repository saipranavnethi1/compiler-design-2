
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char str[100];
    int i, valid = 1;

    printf("Enter an identifier: ");
    scanf("%99s", str);

    if (!isalpha(str[0]) && str[0] != '_')
        valid = 0;

    for (i = 1; str[i] != '\0'; i++)
    {
        if (!isalnum(str[i]) && str[i] != '_')
        {
            valid = 0;
            break;
        }
    }

    if (valid)
        printf("%s is a valid identifier", str);
    else
        printf("%s is an invalid identifier", str);

    return 0;
}
