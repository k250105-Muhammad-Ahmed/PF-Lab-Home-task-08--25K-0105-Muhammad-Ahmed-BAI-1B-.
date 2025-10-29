#include <stdio.h>
#define SIZE 12

int main()
{
    int year1[SIZE] = {12, 10, 15, 8, 5, 20, 25, 30, 10, 5, 8, 15};
    int year2[SIZE] = {10, 12, 18, 9, 6, 22, 28, 35, 12, 7, 9, 16};
    size_t i = 0;

    printf("For year 1\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("Year 1, Month %2zu: %2d photos\n", i, year1[i]);
    }
    printf("For year 2\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("Year 2, Month %2zu: %2d photos\n", i, year2[i]);
    }

    return 0;
}
