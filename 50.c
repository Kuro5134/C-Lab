#include<stdio.h>
int main(){
    int n,i,j,k;

    printf("Enter number of lines: ");
    scanf("%d",&n);

    for(i=64;i<n+65;i++){
        for(j=1;j<=i-64;j++){
            printf("%c",i);
        }
        printf("\n");
    }
    return 0;
}