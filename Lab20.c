#include<stdio.h>
int main()
{
    float a,b;
    char c;

    printf("Enter a: ");
    scanf("%f",&a);
    printf("Enter b: ");
    scanf("%f",&b);
    printf("Enter the arithmetic operator: ");
    scanf(" %c",&c);

    switch(c){

        case '+':
        printf("Addition is %f",a+b);
        break;

        case '-':
        printf("Substraction is %f",a-b);
        break;

        case '*':
        printf("Multiplication is %f",a*b);
        break;

        case '/':
        printf("Division is %f",a/b);
        break;
    }
    return 0;
}