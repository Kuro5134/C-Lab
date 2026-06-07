#include<stdio.h>
int main(){
    int i,j;
    int arr[3][3];

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Enter value of arr[%d][%d]=",i,j);
                scanf("%d",&arr[i][j]);
        }
    }

    int a,b,c;

    a=arr[1][0];
    arr[1][0]=arr[0][1];
    arr[0][1]=a;

    b=arr[2][0];
    arr[2][0]=arr[0][2];
    arr[0][2]=b;

    c=arr[2][1];
    arr[2][1]=arr[1][2];
    arr[1][2]=c;

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Transpose matrix is arr[%d][%d]=%d\n",i,j,arr[i][j]);
        }
    }

    return 0;
}