#include <stdio.h>

void main() { 
    int A, B;
    printf("Enter two integers: ");
    scanf("%d %d", &A, &B);
    printf("A = %d, B = %d\n", A, B);
    int C = A + B;
    printf("C = %d\n", C);
}