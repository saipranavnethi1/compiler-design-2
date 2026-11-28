
#include <stdio.h>
#include <string.h>

int main()
{
    char str[200];

    printf("Enter a comment: ");
    fgets(str, sizeof(str), stdin);

    if (strstr(str, "//") != NULL)
    {
        printf("Single-line comment detected");
    }
    else if (strstr(str, "/*") != NULL &&
             strstr(str, "*/") != NULL)
    {
        printf("Multi-line comment detected");
    }
    else
    {
        printf("No comment detected");
    }

    return 0;
}
