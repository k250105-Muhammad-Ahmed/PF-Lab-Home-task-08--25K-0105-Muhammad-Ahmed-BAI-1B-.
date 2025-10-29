#include <stdio.h>

int main()
{
    int n = 0;
    size_t i = 0, j = 0, space = 0;

    printf("Number of row to be print: ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++)
    {
        for (space = n; space > i; space--)
        {
            printf(" ");
        }
        for (j = 0; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}