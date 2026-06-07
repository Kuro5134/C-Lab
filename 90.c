#include<stdio.h>
int main(){
    char arr[100];
    printf("Enter text:");
    fgets(arr,100,stdin);

    char *ptr=&arr[0];
    int count1=0,count2=0;
    for((ptr)=&arr[0];(*ptr)!='\0';(ptr)++){
        count1++;
        if((*ptr)==' '){
            count2++;
        }
    }
    printf("Length of text with spaces=%d\n",count1-1);
    printf("Length of text without spaces=%d\n",count1-count2-1);
    return 0;
}