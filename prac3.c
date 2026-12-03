#include<stdio.h>
int main(){
    float Basic_Salary ;
    scanf("%f", &Basic_Salary);
   
    float HRA= (20/100.0)*Basic_Salary;
     printf("%.2f \n", Basic_Salary);
    printf("%.2f\n",HRA);
float DA;
     DA= (15/100.0)*Basic_Salary;
    printf(" DA %.2f\n" ,DA) ;
    float Gross_Salary = Basic_Salary+HRA+DA;
    printf("%.2f\n" ,Gross_Salary);
    float PF_Deduction = (12/100.0)*Basic_Salary;
    printf("%.2f\n" ,PF_Deduction);
    float Professional_Tax = 200.0;
    printf("%.2f\n",Professional_Tax);
    float Total_Deduction = PF_Deduction+Professional_Tax;
    printf("%.2f\n",Total_Deduction);
    float Net_Salary = Gross_Salary-Total_Deduction;
    printf("%.2f\n" , Net_Salary);


    









    




}