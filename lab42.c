#include<stdio.h>
int main()
{
    int n,i,a=0;

    printf("Enter number: ");
    scanf("%d",&n);

    if(n<=1){
        printf("%d is neither prime nor composite",n);
    }
    else{
        for(i=1;i<=n;i++){
            if(n%i==0){
            a=a+1;
            }
        }
    }

    if(a==2){
        printf("%d is prime",n);
    }
    else if(a>2){
        printf("%d is composite",n);
    }
    return 0;
}