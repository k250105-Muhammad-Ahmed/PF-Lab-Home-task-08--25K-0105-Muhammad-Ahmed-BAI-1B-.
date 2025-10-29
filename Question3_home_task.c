#include <stdio.h>
#define SIZE 5

int main()
{
    char seating[SIZE][SIZE];
    int i, j;
    int students = 0, empty = 0;

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            if ((i + j) % 2 == 0)
            {
                seating[i][j] = 'x';
                students++;
            }
            else
            {
                seating[i][j] = 'o';
                empty++;
            }
        }
    }

    printf("Classroom Seating Chart:\n");
    printf("=========================\n");
    printf("(x = Student, o = Empty)\n\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("Row %d ", i + 1);
        for (j = 0; j < SIZE; j++)
        {
            printf("%c ", seating[i][j]);
        }
        printf("\n");
    }

    printf("\nSummary:\n");
    printf("Students seated: %d\n", students);
    printf("Empty desks: %d\n", empty);
    printf("Total desks: %d\n", SIZE * SIZE);

    return 0;
}
