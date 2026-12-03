#include <stdio.h>
int main()
{
    int marks;int income= 0;
    printf("Enter marks and income");
    scanf("%d", &marks);
    scanf("%d", &income);
    if(marks>=85 && income<300000){
    printf("Scolarship Awarded");}
    else if (marks<85)
    {printf("No scolarship");}
    return 0;
    }
