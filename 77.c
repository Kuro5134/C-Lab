#include<stdio.h>

void Palindrome(int);
void Palindrome(int n){
    int i,a,p=0;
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
}

int main(){
    int n;
    printf("Enter number: " );
    scanf("%d",&n);
    Palindrome(n);
    return 0;
}