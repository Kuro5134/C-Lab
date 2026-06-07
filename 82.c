#include<stdio.h>
int factorial(int a){
    if(a==0 || a==1){
        return 1;
    }
    else{
        return a*factorial(a-1);
    }
}

int main(){
    int n,r,c;
    printf("Enter n:");
    scanf("%d",&n);
    printf("Enter r:");
    scanf("%d",&r);

    if(r>n){
        printf("Enter r less n");
    }
    else{
        c=(factorial(n))/(factorial(r)*factorial(n-r));
        printf("Value of nCr=%d",c);
    }

    return 0;
}