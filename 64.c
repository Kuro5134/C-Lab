#include<stdio.h>
int main(){
    int i,j,s=0;
    int arr[3][3];

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
                printf("Enter value of arr[%d][%d]=",i,j);
                scanf("%d",&arr[i][j]);
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            s=s+arr[i][j];
        }
        printf("Sum of elements of row %d is %d\n",i,s);
        s=0;
    }

    return 0;
}