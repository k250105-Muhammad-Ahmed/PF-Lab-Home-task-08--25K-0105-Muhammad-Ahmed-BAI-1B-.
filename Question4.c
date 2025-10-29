#include <stdio.h>
#define SIZE 3

int main()
{
    int row1[SIZE] = {1, 0, 1};
    int row2[SIZE] = {0, 0, 1};
    int row3[SIZE] = {1, 1, 0};
    int count = 0, i = 0;

    for (i = 0; i < SIZE; i++)
    {
        if (row1[i] == 0)
        {
            count++;
        }
        if (row2[i] == 0)
        {
            count++;
        }
        if (row3[i] == 0)
        {
            count++;
        }
    }

    printf("Total available seats are %d\n", count);
    for (i = 0; i < SIZE; i++)
    {
        if (row1[i] == 0)
        {
            printf("Seat number %d is available  in row 1\n", i + 1);
        }
        if (row2[i] == 0)
        {
            printf("Seat number %d is available in row 2\n", i + 1);
        }
        if (row3[i] == 0)
        {
            printf("Seat number %d is available in row 3", i + 1);
        }
    }
    return 0;
}