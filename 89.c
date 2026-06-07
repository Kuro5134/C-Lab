#include<stdio.h>
int main(){
    int n;
    printf("Enter number of elements in array:");
    scanf("%d",&n);
    int arr[n],rev[n];

    for(int i=0;i<n;i++){
        printf("Enter element arr[%d]:",i);
        scanf("%d",&arr[i]);
    }
    
    int *p=&arr[0];
    int *q=&rev[0];

    for(int i=0;i<n;i++){
        *(q+i)=*(p+n-(i+1));
    }

    for(int i=0;i<n;i++){
        printf("rev[%d]=%d\n",i,rev[i]);
    }
    return 0;

}