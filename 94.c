#include<stdio.h>
int main(){
    char arr[1000],rev[1000];
    printf("Enter text:");
    scanf("%s",&arr[0]);
    char *p=&arr[0],*q=&rev[0];
    int count=0;

    for(int i=0;*(p+i)!='\0';i++){
        count++;
    }

    for(int i=0;i<count;i++){
        *(q+i)=*(p+count-(i+1));
    }
    rev[count]='\0';

    printf("Reversed string is:%s",rev);
    return 0;
}