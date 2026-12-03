#include<stdio.h>
int main(){
    float a,b,c,d,e;
    scanf("%f %f %f %f %f" , &a,&b,&c,&d,&e );
    int Total_Marks= a+b+c+d+e;
    printf("%d \n" ,Total_Marks);
    float Percentage = (Total_Marks/500.0)*100;
 printf("%.2f \n",Percentage );
 float Average_Marks = Total_Marks/5;
 printf("%.2f  \n" ,Average_Marks);
 (a>40 && b>40 && c>40 && d>40 && e>40)? printf("Pass \n"):printf("Fail\n");
 return 0;
 



}



