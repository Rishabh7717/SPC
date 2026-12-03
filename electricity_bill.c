#include<stdio.h>
int main(){
    int previous_reading;
    int current_reading;
    scanf("%d %d " , &previous_reading ,&current_reading);
   int Units_Consumed= current_reading-previous_reading;
    printf("%d\n", Units_Consumed);
    float Energy_charges= 6.50*Units_Consumed;
    printf("%.2f\n",Energy_charges);
    float Maintainence_Charges = 150 ;
    printf("%.2f\n" ,Maintainence_Charges);
    float Electricity_duty= (5/100.0)*Energy_charges;
    printf("%.2f\n",Electricity_duty);
    float Total_Bill = Energy_charges+ Maintainence_Charges+ Electricity_duty;
    printf("%.2f\n",Total_Bill );
    return 0;








}