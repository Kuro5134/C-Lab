//palindrome or not
#include<stdio.h>
int main(){
    int n,i,a,p=0;

    printf("Enter number: ");
    scanf("%d",&n);

    for(i=n;i>=1;i=i/10){
        a=i%10;
        p=a+(p*10);
    }
    if(p==n){
        printf("%d is a palindrome",n);
    }
    else{
        printf("%d is not a palindrome",n);
    }
    return 0;
}