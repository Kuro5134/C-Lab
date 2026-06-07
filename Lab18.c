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

    (a>b && a>c)?printf("a=%d is greatest",a):(b>a && b>c)?printf("b=%d is greatest",b):printf("c=%d is greatest",c);
    return 0;
}