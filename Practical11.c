#include <stdio.h>

int main()
{
    printf("Name-Jappanveer\nRoll No-2610990791\n");
    int n, i = 1, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
    printf("Sum of first %d natural numbers = %d\n",
            n, sum);
    return 0;
}
