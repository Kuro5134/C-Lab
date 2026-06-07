#include<stdio.h>
int main()
{
    int a=0,n;

    while(1){
        printf("Enter number: ");
        scanf("%d",&n);

        if(n<0){
            break;
        }
        else if(n>=0){
            a=a+n;
        }
    }
    printf("Sum is %d",a);
    return 0;
}