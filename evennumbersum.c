#include <stdio.h>
int main()
{
    int num;
    printf( "Enter a number n to print the sum of all even numbers from 1 to n");
    scanf("%d",&num);
    int sum = 0;
    for(int i = 1;i<= num; i++)
    {
        if(i % 2 == 0)
        {
            sum+ = i;
        }
    }
    printf("sum of all even numbers is %d sum");
    return 0;
}