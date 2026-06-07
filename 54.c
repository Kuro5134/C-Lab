#include<stdio.h>
int main(){
    int a[10],s=0;
    for(int i=0;i<10;i++){
        printf("Enter 10 numbers: ");
        scanf("%d",&a[i]);
        s=s+a[i];
    }
    printf("Sum of all inputs of array is %d",s);
    return 0;
}