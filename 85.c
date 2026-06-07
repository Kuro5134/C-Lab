#include<stdio.h>
void vowel(char v){
    if(v=='a' || v=='e' || v=='i' || v=='o' || v=='u' || v=='A' || v=='E' || v=='I' || v=='O' || v=='U'){
        printf("Vowel\n");
    }
    else{
        printf("Not a vowel");
    }
}

int main(){
    char v;
    printf("Enter an alphabet: ");
    scanf(" %c",&v);
    vowel(v);
    return 0;
}