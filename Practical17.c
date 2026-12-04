#include <stdio.h>

int main()
{
    printf("Name-Jappanveer\nRoll No-2610990791\n");
    int i, j;
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
        {
            printf("%d ", i * j);
        }
        printf("\n");
    }
    return 0;
}
