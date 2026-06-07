#include<stdio.h>
int main(){
    int a[10],even=0,odd=0;

    for(int i=0;i<10;i++){
        printf("Enter 10 numbers: ");
        scanf("%d",&a[i]);

        if(a[i]%2==0){
            even++;
        }
        else{
            odd++;
        }

    }
    printf("Number of even elements are %d and odd elements are %d",even,odd);
    return 0;
}