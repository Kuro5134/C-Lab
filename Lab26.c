#include<stdio.h>
int main()
{
    int i,n,a=0,b=0;

    printf("Enter number: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        if(i%2==0){
            a=a+i;
        }
        else{
            b=b+i;
        }
    }
    printf("Sum of even no is %d\n",a);
    printf("Sum of odd no is %d",b);
    return 0;
}