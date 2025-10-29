#include <stdio.h>
#define SIZE 4

int main()
{
    int class1[SIZE] = {85, 92, 78, 90};
    int class2[SIZE] = {88, 76, 95, 84};
    int class3[SIZE] = {90, 85, 88, 92};
    int sum1 = 0, sum2 = 0, sum3 = 0;
    float average1 = 0, average2 = 0, average3 = 0;
    size_t i = 0;

    for (i = 0; i < SIZE; i++)
    {
        sum1 += class1[i];
    }

    for (i = 0; i < SIZE; i++)
    {
        sum2 += class2[i];
    }

    for (i = 0; i < SIZE; i++)
    {
        sum3 += class3[i];
    }

    average1 = sum1 / SIZE;

    average2 = sum2 / SIZE;

    average3 = sum3 / SIZE;

    printf("Average of class 1 %.2f\n", average1);

    printf("Average of class 2 %.2f\n", average2);

    printf("Average of class 3 %.2f\n", average3);

    return 0;
}