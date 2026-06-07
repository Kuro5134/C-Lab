#include<stdio.h>
int main(){
    int n,i,j,t;
    printf("Enter total inputs in array: ");
    scanf("%d",&n);
    int a[n];

    for(i=0;i<n;i++){
        printf("Enter the value in array[%d]=",i);
        scanf("%d",&a[i]);
    }

    
    for(i=0;i<n/2;i++){
    t=a[i];
    a[i]=a[n-i-1];
    a[n-i-1]=t;
    }
    for(i=0;i<n;i++){
    printf("Reversed array is array[%d]=%d\n",i,a[i]);
    }
        
    return 0;
}