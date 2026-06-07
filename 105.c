#include <stdio.h>
#include <string.h>

void perm(char a[], int index)
{

    if (index == strlen(a) - 1)
    {
        printf("%s ", a);
        return;
    }

    int i;
    char temp;

    for (i = index; i < strlen(a); i++)
    {

        temp = a[index];
        a[index] = a[i];
        a[i] = temp;

        perm(a, index + 1);

        temp = a[index];
        a[index] = a[i];
        a[i] = temp;
    }
}
int main()
{
    char a[1000];
    printf("Enter a string : ");
    scanf(" %[^\n]", a);
    int n = strlen(a);

    perm(a, 0);
    return 0;
}