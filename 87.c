#include<stdio.h>

struct student{
    char name[50];
    int RollNo;
    float marks;
};

void above(struct student tmarks[]){
    int count=0;
    for(int i=0;i<10;i++){
        if(tmarks[i].marks>500){
            printf("Name: %s\n",tmarks[i].name);
            printf("Roll Number: %d\n",tmarks[i].RollNo);
            printf("Total Marks: %f\n",tmarks[i].marks);
            count++;
        }
    }
    if(count==0){
        printf("No student has scored more than 500 marks.\n");
    }
}
int main(){
    struct student tmarks[10];
    
    for(int i=0;i<10;i++){
        printf("Enter name of student %d: ",i+1);
        scanf(" %[^\n]", tmarks[i].name);
        
        printf("Enter Roll Number of student %d: ",i+1);
        scanf("%d",&tmarks[i].RollNo);

        printf("Enter Total Marks of student %d: ",i+1);
        scanf("%f",&tmarks[i].marks);
    }

    above(tmarks);
    return 0;
}