
#include <stdio.h>

int main()
{
    printf("ORIGINAL GRAMMAR:\n");
    printf("S -> (L) | a\n");
    printf("L -> L,S | S\n");

    printf("\nGRAMMAR AFTER ELIMINATING LEFT RECURSION:\n");
    printf("S  -> (L) | a\n");
    printf("L  -> S L'\n");
    printf("L' -> , S L' | e\n");

    return 0;
}
