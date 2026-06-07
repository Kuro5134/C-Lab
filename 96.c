#include<stdio.h>
#include<string.h>
int main(){
    int n;
    printf("Enter number of strings:");
    scanf("%d",&n);

    char str[n][100];
    char *p[n];

    for(int i=0;i<n;i++){
        printf("Enter text in str[%d]:",i);
        scanf("%99s",str[i]);
        p[i]=str[i];
    }

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(strcmp(p[j],p[j+1])>0){
                char *temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }

    for(int i=0;i<n;i++){
    printf("Ascending order sorted string is str[%d]:%s\n",i,p[i]);
    }
}