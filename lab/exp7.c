
#include <stdio.h>

int main()
{
    printf("GRAMMAR:\n");
    printf("A -> e\n");
    printf("S -> AaAb | BbBa\n");
    printf("B -> e\n");

    printf("\nFIRST SETS:\n");
    printf("FIRST(A) = { e }\n");
    printf("FIRST(B) = { e }\n");
    printf("FIRST(S) = { a, b }\n");

    return 0;
}
