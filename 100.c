#include <stdio.h>

struct student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    int n;
    printf("Enter number of students:");
    scanf("%d", &n);
    struct student std[n];
    FILE *p;
    p = fopen("student.txt", "w");
    for (int i = 0; i < n; i++)
    {
        printf("Enter student name:");
        scanf(" %[^\n]", &std[i].name);
        printf("Enter roll number:");
        scanf("%d", &std[i].roll);
        printf("Enter marks:");
        scanf("%d", &std[i].marks);
    }
    for (int i = 0; i < n; i++)
    {
        fprintf(p, "Student name:%s\n", std[i].name);
        fprintf(p, "Roll Number:%d\n", std[i].roll);
        fprintf(p, "Marks:%d\n", std[i].marks);
        fprintf(p, "\n");
    }
    fclose(p);
    return 0;
}