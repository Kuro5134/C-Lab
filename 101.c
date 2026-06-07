#include <stdio.h>
int main()
{
    char c[100];
    FILE *p;
    p = fopen("LNMIITSTUDENT.dat", "w");
    printf("Enter text:");
    scanf(" %[^\n]", &c);
    fprintf(p, "%s", c);
    fclose(p);
    return 0;
}