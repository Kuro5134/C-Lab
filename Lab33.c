#include<stdio.h>
int main()
{
    int i,n,j,max,min;
    printf("Enter number of numbers to comapare: ");
    scanf("%d",&n);

    int ar[n];
    for(i=0;i<=n-1;i++){
        scanf("%d",&ar[i]);
    }
    
    max=ar[0];
    for(j=0;j<=n-2;j++){
    if(ar[j+1]>=max){
        max=ar[j+1];
    }
    
    }
    printf("Max value is %d\n",max);

    min=ar[0];
    for(j=0;j<=n-2;j++){
        if(ar[j+1]<=min){
            min=ar[j+1];
        }
    }
    printf("Min value is %d\n",min);
    return 0;
}