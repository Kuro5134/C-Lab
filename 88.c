#include<stdio.h>
int main(){
    int n;
    printf("Enter number of elements in array:");
    scanf("%d",&n);
    int arr[n],carr[n];

    for(int i=0;i<n;i++){
        printf("Enter element arr[%d]:",i);
        scanf("%d",&arr[i]);
    }
    
    int *p=&arr[0];
    int *q=&carr[0];

    for(int i=0;i<n;i++){
        *(q+i)=*(p+i);
    }

    for(int i=0;i<n;i++){
        printf("carr[%d]=%d\n",i,carr[i]);
    }

    return 0;
}