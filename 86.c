#include<stdio.h>
int len(char str[]){
    int count=0;
    for(int i=0;str[i]!='\0';i++){
        count++;
        if(str[i]==' '){
        count--;
        }
    }
    return count;
}
int main(){
    char str[100];
    printf("Enter text:");
    fgets(str,100,stdin);
    printf("Length of text=%d",len(str)-1);
    return 0;
}