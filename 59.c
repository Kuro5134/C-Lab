#include<stdio.h>
int main(){
    int a[10],b[10],c[10],i;

    for(int i=0;i<10;i++){
        printf("Enter numbers in array 1: ");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<10;i++){
        printf("Enter numbers in array 2: ");
        scanf("%d",&b[i]);
    }

    for(i=0;i<10;i++){
        c[i]=a[i];
    }
    for(i=0;i<10;i++){
        a[i]=b[i];
    }
    for(i=0;i<10;i++){
        b[i]=c[i];
    }

    for(i=0;i<10;i++){
        printf("Array 1: %d\n",a[i]);
    }
    for(i=0;i<10;i++){
        printf("Array 2: %d\n",b[i]);
    }
    return 0;
}