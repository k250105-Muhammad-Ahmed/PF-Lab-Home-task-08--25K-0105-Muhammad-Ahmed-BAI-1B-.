//

#include <stdio.h>
#define SIZE 4

int main()
{
    int temp[SIZE][SIZE] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}};

    int i, j;

    printf("Cold spots found:\n");

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            int current = temp[i][j];
            int is_cold = 1;

            // check top
            if (i > 0 && current >= temp[i - 1][j])
                is_cold = 0;
            // check bottom
            if (i < SIZE - 1 && current >= temp[i + 1][j])
                is_cold = 0;
            // check left
            if (j > 0 && current >= temp[i][j - 1])
                is_cold = 0;
            // check right
            if (j < SIZE - 1 && current >= temp[i][j + 1])
                is_cold = 0;

            if (is_cold)
                printf("- At position (%d,%d) with temperature %d\n", i + 1, j + 1, current);
        }
    }

    return 0;
}
