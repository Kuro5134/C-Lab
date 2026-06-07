#include<stdio.h>
int main(){
    char str[100];
    printf("Enter text:");
    fgets(str, 100, stdin);
    int count=0;
    char *p=&str[0];
    for(p=&str[0];*p!='\0';p++){
        if(*p=='a' || *p=='e' || *p=='i' || *p=='o' || *p=='u' || *p=='A' || *p=='E' || *p=='I' || *p=='O' || *p=='U'){
            count++;
        }
    }
    printf("Number of vowels:%d",count);
    return 0;
}