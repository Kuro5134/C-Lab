#include<stdio.h>
int main(){
    int n,i,j,k,l;
    printf("Enter number of lines: ");
    scanf("%d",&n);
    int m=n/2;
    for(i=1;i<=m+1;i++){
        for(j=1;j<=m+1-i;j++){
            printf(" ");
        }
        for(k=1;k<=2*i-1;k++){
            printf("*");
        }
        for(l=1;l<=m-i+1;l++){
            printf(" ");
        }
        printf("\n");
    }

    for(i=m;i>=1;i--){
        printf(" ");
        for(j=m-i;j>=1;j--){
            printf(" ");
        }
        for(k=2*i-1;k>=1;k--){
            printf("*");
        }
        for(l=m-i;l>=1;l--){
            printf(" ");
        }
        printf("\n");
    }
    return 0;
}