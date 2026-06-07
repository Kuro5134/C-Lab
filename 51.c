#include<stdio.h>
int main(){
    int n,i,j,k;
    printf("Enter number of lines: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        for(j=1;j<i;j++){
            printf("0");
        }
        printf("1");
        for(k=1;k<=n-i;k++){
            printf("0");
        }
        printf("\n");
    }
    return 0;
}