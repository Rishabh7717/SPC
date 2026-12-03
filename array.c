#include <stdio.h>

int main()
{
    float temp[7];

    printf("Enter temperature for 7 days:\n");

    for(int i = 0; i < 7; i++)
    {
        scanf("%f", &temp[i]);
    }

    printf("Temperatures of 7 days:\n");

    for(int i = 0; i < 7; i++)
    {
        printf("%.2f\n", temp[i]);
    }

    return 0;
}