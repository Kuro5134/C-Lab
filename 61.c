#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter numbers of terms in array: ");
    scanf("%d",&n);
    int a[n];

    for(i=0;i<n;i++){
        printf("Enter array[%d]=",i);
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++){
        for(j=0;j<n-1;j++){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }

    for(i=0;i<n;i++){
        printf("Sorted array in ascending order is array[%d]=%d\n",i,a[i]);
    }
    return 0;
}