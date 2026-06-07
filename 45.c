#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(0));
    int p;
    printf("Enter a number to be your pool area: ");
    scanf("%d",&p);
    int rn=(rand()%p)+1;
    int n;
    printf("Guess the number: ");
    scanf("%d",&n);

    while(n!=rn){
        if(n>rn){
            printf("Guess lower\n");
        }
        else if(n<rn){
            printf("Guess higher\n");
        }
    printf("Guess the number: ");
    scanf("%d",&n);
    }
    if(n=rn){
        printf("You guessed it right! The number is %d",n);
    }
    return 0;
}