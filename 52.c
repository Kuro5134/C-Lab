#include<stdio.h>
int main(){
    int n,i,j,k,l,m;
    printf("Enter number of lines: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            printf("0");
        }
        for(l=i-1;l>=1;l--){
            printf("1");
        }
        for(m=1;m<=n-i;m++){
            printf(" ");
        }
        printf("\n");
    }
    return 0;
}