#include<stdio.h>
int main(){
    int i,n;

    printf("Enter number: ");
    scanf("%d",&n);
    printf("Factors are: ");
    for(i=1;1<=n;i++){
        if(n%i==0){
            printf("%d ",i);
        }
    }
    return 0;
}