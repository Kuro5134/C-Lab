#include<stdio.h>
int main()
{
    int a,i,x;
    printf("Enter a number: ");
    scanf("%d",&a);
    for(i=1;i<=10;i++){
        x=a*i;
        printf("%d times %d is %d \n",a,i,x);
    }
    return 0;
}