#include<stdio.h>
int main(){
    int n,i,a,p=0;

    printf("Enter number: ");
    scanf("%d",&n);

    for(i=n;i>=1;i=i/10){
        a=i%10;
        p=a+(p*10);
    }
    printf("Reverse of %d is %d",n,p);
    return 0;
}