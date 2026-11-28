
#include <stdio.h>

int main()
{
    char str[300];
    int i, spaces = 0, tabs = 0, newlines = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
            spaces++;
        else if (str[i] == '\t')
            tabs++;
        else if (str[i] == '\n')
            newlines++;
    }

    printf("\nNumber of spaces: %d", spaces);
    printf("\nNumber of tabs: %d", tabs);
    printf("\nNumber of newlines: %d\n", newlines);

    return 0;
}
