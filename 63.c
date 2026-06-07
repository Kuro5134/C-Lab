#include<stdio.h>
int main(){
    int i,j,a,b,c,d;
    int arr[3][3];

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Enter value of arr[%d][%d]=",i,j);
                scanf("%d",&arr[i][j]);
        }
    }

    int max=arr[0][0];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]>max){
                    max=arr[i][j];
                    a=i;
                    b=j;
            }
        }
    }

    printf("Maximum value is at arr[%d][%d]=%d",a,b,max);
    return 0;
}