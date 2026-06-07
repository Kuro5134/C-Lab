#include<stdio.h>

int fact(int n){
    if(n!=0){
        int p=1;
        for(int i=1;i<=n;i++){
            p=p*i;
        }
        return p;
    }else{
        return 1;
    }
}

int main(){
    int n,a,b,c,j;
    printf("Enter num of rows:");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        for(j=1;j<=n-i;j++){
            printf(" ");
        }
        a=fact(i);
        for(int j=0;j<i+1;j++){
            b=fact(j);
            c=fact(i-j);
            printf("%d ",   a/(b*c));
        }
        printf("\n");
    }
    return 0;
}
