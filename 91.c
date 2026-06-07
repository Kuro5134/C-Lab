#include<stdio.h>
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    int *p=&n;
    int sq=(*p)*(*p);
    int cube=(*p)*(*p)*(*p);
    printf("Square of the number is %d\n",sq);
    printf("Cube of the number is %d",cube);
    return 0;
}