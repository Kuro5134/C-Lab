#include<stdio.h>
int main(){
    int i,j,n,flg=0;
    int arr[3][3];

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Enter value of arr[%d][%d]=",i,j);
                scanf("%d",&arr[i][j]);
        }
    }

    printf("Enter the number you want to search: ");
    scanf("%d",&n);

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                if(n==arr[i][j]){
                    printf("Entered number is present at arr[%d][%d]",i,j);
                    flg++;
                    break;
                }
        }
    }
    if(flg==0){
        printf("Entered number is absent");
    }
    return 0;
}