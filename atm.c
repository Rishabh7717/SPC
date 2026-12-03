#include<stdio.h>
int main(){
    int problems,penalties,timee;
    printf("Enter number of problems solved");
    scanf("%d", &problems);
    printf("Enter timee interval");
    scanf("%d", &time);
    printf("No. of penalties");
    scanf("%d" , &penalties);
    if(problems==5 && penalties==0 && timee<=90)
    printf("Direct Finalist");
    else if(problems==4 && penalties<=2 && timee <=120)
    printf("Qualified");
    else if(problems==5)
    printf("Qualified");
    if(problems==4 && penalties>2||timee>120)
    printf("Waitlisted")



    
}