#include <stdio.h>
#include <math.h>

int main()
{
    int n, original, rem, a = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    original = n;

    while(n > 0)
    {
        rem = n % 10;

        a=a+pow(rem,3);

        n = n / 10;
    }

    if(original == a)
    {
        printf("Palindrome Number");
    }
    else
    {
        printf("Not Palindrome");
    }

    return 0;
}