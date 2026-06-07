#include<stdio.h>
void OddEven(int);
void OddEven(int n){
    if(n%2==0){
        printf("Even Number");
    }
    else{
        printf("Odd Number");
    }
}

int main(){
    int n;
    printf("Enter a natural number: ");
    scanf("%d",&n);
    OddEven(n);
    return 0;
}