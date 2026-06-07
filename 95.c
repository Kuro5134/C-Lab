#include<stdio.h>

struct employee{
    int number;
    char name[50];
    float pay;
};

int main(){
    struct employee employ[50];

    int n;
    printf("Enter number of employees:");
    scanf("%d",&n);

    struct employee *p[n];
    
    for(int i=0;i<n;i++){
        printf("Enter employee number:");
        scanf("%d",&employ[i].number);
        printf("Enter employee name:");
        scanf("%s",&employ[i].name);
        printf("Enter employee basic pay:");
        scanf("%f",&employ[i].pay);
        p[i]=&employ[i];    
    }

    for(int i=0;i<n;i++){
        printf("Employee number:%d\n",p[i]->number);
        printf("Employee name:%s\n",p[i]->name);
        printf("Employee basic pay:%f\n",p[i]->pay);
    }

    return 0;
}