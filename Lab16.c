#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);
    printf("Enter c: ");
    scanf("%d",&c);

    if(a>c){
            printf("a=%d is greatest",a);
        }

    if(b>a){
        if(b>c){
            printf("b=%d is greatest",b);
        }
    }

    if(a>b){
        if(c>a){
            printf("c=%d is greatest",c);
        }
    }
    return 0;
}