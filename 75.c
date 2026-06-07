#include<stdio.h>
int main(){
    int i,j,k;
    int std[10],s1[10],s2[10],s3[10];

    for(i=0;i<10;i++){
        printf("Enter roll number of student %d: ",i+1);
        scanf("%d",&std[i]);
        printf("Enter marks in Subject 1: ");
        scanf("%d",&s1[i]);
        printf("Enter marks in Subject 2: ");
        scanf("%d",&s2[i]);
        printf("Enter marks in Subject 3: ");
        scanf("%d",&s3[i]);
    }
    
    for(i=0;i<10;i++){
        printf("Total marks of roll number:%d is %d\n",std[i],s1[i]+s2[i]+s3[i]);
    }
    
    int a=0,b=0,c=0;
    int max1=s1[0],max2=s2[0],max3=s3[0];
    for(i=0;i<9;i++){
        if(s1[i+1]>max1){
            max1=s1[i+1];
            a=i+1;
        }
        if(s2[i+1]>max2){
            max2=s2[i+1];
            b=i+1;
        }
        if(s3[i+1]>max3){
            max3=s3[i+1];
            c=i+1;
        }
    }
    printf("Highest marks in subject 1 is %d of roll number:%d\n",max1,std[a]);
    printf("Highest marks in subject 2 is %d of roll number:%d\n",max2,std[b]);
    printf("Highest marks in subject 3 is %d of roll number:%d\n",max3,std[c]);

    int tm[10];
    for(i=0;i<10;i++){
        tm[i]=s1[i]+s2[i]+s3[i];
    }
    int maxtm=tm[0],z;
    for(i=0;i<10;i++){
        if(tm[i+1]>maxtm){
            maxtm=tm[i+1];
            z=i+1;
        }
    }
    printf("Highest total marks is %d of roll number:%d\n",maxtm,std[z]);

    return 0;
}