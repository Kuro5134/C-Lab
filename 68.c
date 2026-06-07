#include<stdio.h>
int main(){
    int i,j,s=0;
    int a[3][3],b[3][3],c[3][3];

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Enter value of a[%d][%d]=",i,j);
                scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Enter value of b[%d][%d]=",i,j);
                scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            c[i][j]=a[i][j]*b[i][j];
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Value of multiplied matrix is sum[%d][%d]=%d\n",i,j,c[i][j]);
        }
    }

    return 0;
}