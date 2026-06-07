#include<stdio.h>
int main()
{
    int i,f=1,n;
    printf("Enter the number: ");
    scanf("%d",&n);

    if(n>=0){
        for(i=n;i>0;i--){
            f=f*i;
        }
        printf("Factorial of %d is %d",n,f);
    }
    else printf("Invalid");
    return 0;
}