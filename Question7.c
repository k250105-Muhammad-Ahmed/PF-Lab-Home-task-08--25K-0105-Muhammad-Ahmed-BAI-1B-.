#include <stdio.h>

int main()
{
    int rows = 0;
    int i = 0, j = 0, k = 0;

    printf("Enter the number of rows for the pyramid: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; i++)
    {

        for (j = 0; j < 2 * (rows - i) - 1; j++)
        {
            printf(" ");
        }

        for (k = 0; k < 2 * i + 1; k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}