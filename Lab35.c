#include<stdio.h>
int main(){
    int n,i,a,s=0;

    printf("Enter number: ");
    scanf("%d",&n);

    for(i=n;i>=1;i=i/10){
        a=i%10;
        s=s+a;
    }
    printf("Sum of digits of %d is %d",n,s);
    return 0;
}