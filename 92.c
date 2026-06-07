#include<stdio.h>
int main(){
    int n;
    printf("Enter number of elements in array:");
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++){
        printf("Enter element arr[%d]:",i);
        scanf("%d",&arr[i]);
    }

    int max=arr[0];
    int *p=&arr[0];
    for(int i=0;i<n;i++){
        if(*(p+i)>max){
            max=*(p+i);
        }
    }

    printf("Max value is %d",max);
    return 0;
}