 #include <stdio.h>
int add(int a,int b){return a+b;}
int sub(int a,int b){return a-b;}
int mul(int a,int b){return a*b;}
int divi(int a,int b){return a/b;}
int mod(int a,int b){return a%b;}

int main(){
    int a,b,choice,result;

    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);

    printf("\n1. Add\n2. Sub\n3. Mul\n4. Div\n5. Mod\n");
    printf("Enter choice: ");
    scanf("%d",&choice);

    switch(choice){
        case 1:
            result=add(a,b);
            printf("Result = %d\n",result);
            break;
        case 2:
            result=sub(a,b);
            printf("Result = %d\n",result);
            break;
        case 3:
            result=mul(a,b);
            printf("Result = %d\n",result);
            break;
        case 4:
            result=divi(a,b);
            printf("Result = %d\n",result);
            break;
        case 5:
            result=mod(a,b);
            printf("Result = %d\n",result);
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}