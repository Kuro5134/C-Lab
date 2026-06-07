#include<stdio.h>
int main(){
    int n;
    int *p=&n;
    printf("Before modification value is:");
    scanf("%d",p);
    *p=20;
    printf("After modification value is:%d",*p);
    return 0;
}