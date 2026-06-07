#include<stdio.h>
int prime(int n){
    for(int i=2;i<n;i++){
        if(n%i==0){
            break;
            return 0;
        }
        else{
            return 1;
        }
    }
    if(n==2){
        return 1;
    }
}

int main(){
    int a;
    printf("Enter number: ");
    scanf("%d",&a);
    printf("%d",prime(a));
    return 0;
}
