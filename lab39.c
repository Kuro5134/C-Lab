#include<stdio.h>
int main(){
    int n,i,a=1;

    printf("Enter number of numbers you want: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        printf("(%d/%d!)+",i,i);
    }
    return 0;
}