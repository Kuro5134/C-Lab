#include<stdio.h>
int main()
{
    int a,b,c;

    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);
    printf("Enter c: ");
    scanf("%d",&c);

    if(a>b && a>c){
        printf("a=%d is greatest",a);
    }
    else if(b>a && b>c){
        printf("b=%d is greatest",b);
    }
    else if(c>a && c>b){
        printf("c=%d is greatest",c);
    }
    return 0;    
}