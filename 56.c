#include<stdio.h>
int main(){
    int a[10],p=0,n=0,z=0;

    for(int i=0;i<10;i++){
        printf("Enter 10 numbers: ");
        scanf("%d",&a[i]);

        if(a[i]==0){
            z++;
        }
        else if(a[i]<0){
            n++;
        }
        else if(a[i]>0){
            p++;
        }
    }
    printf("Number of positive numbers: %d\n",p);
    printf("Number of negative numbers: %d\n",n);
    printf("Number of zeroes: %d",z);
    return 0;
}