#include<stdio.h>
int main(){
    int a[10],b[10],s[10];

    for(int i=0;i<10;i++){
        printf("Enter numbers in array 1: ");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<10;i++){
        printf("Enter numbers in array 2: ");
        scanf("%d",&b[i]);
    }

    for(int i=0;i<10;i++){
        s[i]=a[i]+b[i];
    }
    for(int i=0;i<10;i++){
        printf("Sum of array[%d] is %d\n",i,s[i]);
    }
    return 0;
}