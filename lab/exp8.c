
#include <stdio.h>

int main()
{
    printf("GRAMMAR:\n");
    printf("A -> e\n");
    printf("S -> AaAb | BbBa\n");
    printf("B -> e\n");

    printf("\nFOLLOW SETS:\n");
    printf("FOLLOW(S) = { $ }\n");
    printf("FOLLOW(A) = { a, b }\n");
    printf("FOLLOW(B) = { a, b }\n");

    return 0;
}
