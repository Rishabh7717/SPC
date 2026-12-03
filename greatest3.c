#include <stdio.h>
void main(){
    int a,b,c;
    printf("Enter the numbers");
    scanf("%d %d %d ,&a,&b,&c");

    if(a>c && a>b){
        printf("The number A=%d is the largest",a);

    }
    else if (b>a && b>c){
        printf("The number B=%d is the largest",b);
    }
    else{
        printf("The number C=%d is the largest",c);
    }
}

