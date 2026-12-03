#include<stdio.h>
#include<string.h>
int main()
{
    char s[50] = "Hello";
    char s1[50];
    printf( "%lu" ,strlen(s));
    strcpy(s1, s);
    printf("%s", s1);
    return 0;
    
    
}
