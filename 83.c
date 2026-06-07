#include<stdio.h>
int max(int n,int arr[n]){
    int max=arr[0];
    for(int i=0;i<(n-1);i++){
        if(arr[i+1]>max){
            max=arr[i+1];
        }
    }
    return max;
}

int main(){
    int n;
    printf("Enter number of elements in array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter value of arr[%d]=",i);
        scanf("%d",&arr[i]);
    }
    int m=max(n,arr);
    printf("Maximum value is %d",m);
    return 0;
}