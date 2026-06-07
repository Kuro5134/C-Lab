#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int i;
    printf("Enter text in string 1:");
    scanf(" %[^\n]", s1);

    // strcpy
    for (i = 0; s1[i] != '\0'; i++)
    {
        s2[i] = s1[i];
    }
    s2[i] = '\0';
    printf("Copied string is:%s\n", s2);

    // strcmp
    char a[100], b[100];
    printf("Enter text in string 1:");
    scanf(" %[^\n]", a);
    printf("Enter text in string 2:");
    scanf(" %[^\n]", b);
    int d = 0;

    for (int i = 0; a[i] != '\0' && b[i] != '\0'; i++)
    {
        if (a[i] == b[i])
        {
            d = 0;
        }
        else if (a[i] > b[i] || b[i] == '\0')
        {
            d = 1;
            break;
        }
        else if (a[i] < b[i] || a[i] == '\0')
        {
            d = -1;
            break;
        }
    }
    printf("%d\n", d);

    // concatenate
    for (i = 0; a[i] != '\0'; i++)
        ;

    int j;
    for (j = 0; b[j] != '\0'; j++)
    {
        a[i + j] = b[j];
    }
    a[i + j] = '\0';

    printf("Concatenated string: %s\n", a);

    // reverse
    int length = 0;
    while (a[length] != '\0')
    {
        length++;
    }
    int start = 0;
    int end = length - 1;
    char temp;

    while (start < end)
    {
        temp = a[start];
        a[start] = a[end];
        a[end] = temp;

        start++;
        end--;
    }

    printf("Reversed string: %s\n", a);

    return 0;
}