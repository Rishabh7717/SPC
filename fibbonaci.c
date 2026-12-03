#include <stdio.h>
void main()
{
    int num;
    int sum = 0;
    printf("Enter a term for Fibonacci series: ");
    scanf("%d",&num); // getting input from user
    for( int i = 0; i < num; i++ )
    {
        sum = i;
        int a = 0, b = 1, c = 0 ;
            
            {
              c = a + b;
                a = b;
                b = c;
            }
            sum = a;
        }
        printf("%d ", sum);
    }
}