// to check a number is pallindrone(jisko reverse number krne par smae digit aaye )
//eye - reverse eye 
//111,121,12321,1234321,123454321,

//take a input 
//logic - each digit,operation digit and reduce a digit from number
//check number == reverse if true pallidrome else not a plallindrome

//sample input 121
//sample output pallindrome


//rev = 0
//n = 321
//while(n>0)
//digit = n%10
//rev =rev*10+digit 
//n = n/10 


#include <stdio.h>

int main()
{
    int n,reverse=0;
    printf("enter the  number");
    scanf("%d",&n);

   int original = n;

    
    while(n>0){
        int digit = n%10;
        reverse=reverse*10+digit;
        
        n=n/10;
        

    }
    
    if(reverse==original){
        printf("pallindrome");
    }
    else{
        printf("not a pallindrome");
    }
    
    return 0;
}



//to print all prime numbers from 1 to N