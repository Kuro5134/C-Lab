#include<stdio.h>
int swap(int *x,int *y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    return 0;
}

int main(){
    int x,y;
    printf("Enter value of x:");
    scanf("%d",&x);
    printf("Enter value of y:");
    scanf("%d",&y);
    printf("Before swapping, value of x=%d and y=%d\n",x,y);
    swap(&x,&y);
    printf("After swapping, value of x=%d and y=%d",x,y);
    return 0;
}