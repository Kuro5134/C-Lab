#include<stdio.h>
int main(){
    int n,i,a,b;

    printf("Enter number: ");
    scanf("%d",&n);

    if(n==0 || n==1){
        printf("Not Prime");
    }
    else if(n==2){
        printf("2 is a prime number");
    }

    else{ 
        for(i=2;i<n;i++){
        if(n%i==0){
            a=n;
            printf("%d is not prime\n",a);
            break;
        }
        else{
            b=n;
            printf("%d is prime\n",b);
            break;
        }
    }
}
    return 0;
}