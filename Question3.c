#include <stdio.h>
#define SIZE 4

int main()
{
    int image[SIZE][SIZE] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}};
    int image_inversion[SIZE][SIZE] = {0};
    size_t i = 0, j = 0;
    int count_white = 0;

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            printf("%d", image[i][j]);
            if (image[i][j] == 1)
            {
                count_white++;
            }
        }
        printf("\n");
    }

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            image_inversion[i][j] = image[i][j];
        }
    }

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            if (image_inversion[i][j] == 1)
            {
                image_inversion[i][j] = 0;
            }
            else if (image_inversion[i][j] == 0)
            {
                image_inversion[i][j] = 1;
            }
        }
    }

    printf("After inversion:\n");
    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            printf("%d", image_inversion[i][j]);
        }
        printf("\n");
    }
    printf("Number of white pixels in original image: %d\n", count_white);

    return 0;
}