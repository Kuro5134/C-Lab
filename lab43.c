#include<stdio.h>
int main(){
    float n,c;

    printf("Enter sales: ");
    scanf("%f",&n);

    if(n<=500){
        c=n*(0.05);
        printf("Commission is %f",c);
    }
    else if(n>500 && n<=2000){
        c=(((n-500)*0.1) + 35);
        printf("Commission is %f",c);
    }
    else if(n>2000 && n<=5000){
        c=(((n-2000)*0.12)+185);
        printf("Commision is %f",c);
    }
    else if(n>5000){
        c=((n)*0.125);
        printf("Commission is %f",c);
    }
}