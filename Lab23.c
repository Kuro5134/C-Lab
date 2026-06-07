#include <stdio.h>
int main()
{
    int i,b,p,a;

    printf("Enter base: ");
    scanf("%d",&b);
    printf("Enter power: ");
    scanf("%d",&p);
    a=b;
    for(i=1;i<p;i++){
        b=b*a;
    }
    printf("Base to the Power is %d",b);
    return 0;
}