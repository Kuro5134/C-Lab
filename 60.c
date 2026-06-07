#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter numbers of terms in array: ");
    scanf("%d",&n);
    int a[n];

    for(i=0;i<n;i++){
        printf("Enter array[%d]=",i);
        scanf("%d",&a[i]);
    }

    for(i=0;i<n-1;i++){
        int min=i;
        for(j=i+1;j<n;j++){
            if(a[j]<a[min]){
                min=j;
            }
        }
        if(min!=i){
                int temp=a[min];
                a[min]=a[i];
                a[i]=temp;
            }
    }

    for(i=0;i<n;i++){
            printf("array[%d] is %d\n",i,a[i]);
    }
    return 0;
}