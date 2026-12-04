#include <stdio.h>

int main()
{
    printf("Name-Jappanveer\nRoll No-2610990791\n");
    int i, j;
    for (i = 6; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
