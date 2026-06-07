#include<stdio.h>
int disp(char str[100]){
    printf("Entered text is: %s",str);
    return 0;
}
int main(){
    char str[100];
    printf("Enter text:");
    fgets(str,100,stdin);
    disp(str);
    return 0;
}