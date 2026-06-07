#include<stdio.h>
#define macro(a,b) ((a>b)?a:b)
int main(){
    int a,b;
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("Bigger number is %d",macro(a,b));
    return 0;
}