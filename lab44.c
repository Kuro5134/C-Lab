#include<stdio.h>
int main(){
    float n,c;

    printf("Enter units: ");
    scanf("%f",&n);

    if(n<=200){
        c=n*(0.5);
        printf("Charge is %f",c);
    }
    else if(n>200 && n<=400){
        c=(((n-200)*0.65) + 100);
        printf("Charge is %f",c);
    }
    else if(n>400 && n<=600){
        c=(((n-400)*0.8)+230);
        printf("Charge is %f",c);
    }
    else if(n>600){
        c=(((n-600)*1.25)+425);
        printf("Charge is %f",c);
    }
}