#include <stdio.h>

int main()
{
    int a , b;
    printf("Enter the first number : ");
    scanf("%d", &a);
    printf("Enter the second number : ");
    scanf("%d", &b);
    printf("The addition of the two numbers is %d\n", a + b);
    printf("The substraction of the two numbers is %d\n", a - b);
    printf("The multiplication of the two numbers is %d\n", a * b);
    printf("The divison of the two numbers is %.2f\n", (float)(10 / 3));
     printf("The modulus of the two numbers is %d\n", a % b);
    return 0; 
}