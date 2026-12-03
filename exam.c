#include <stdio.h>
int main () {
    int a,b;
    
    printf("Enter attendance:");
    scanf("%d", &a);
    printf("Enter the number of medical issued");
    scanf("%d", &b);
    if(a>=75){
    printf("Eligible");}
    else if(a>=60 && b==1){
    printf("Eligible");}
    
    
    else
   {printf("not eligible");}
   return 0;

    


}