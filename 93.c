#include <stdio.h>
int main()
{
    char arr[1000];
    printf("Enter text:");
    fgets(arr, 1000, stdin);

    char *p = &arr[0];
    int word = 0;

    for (p = &arr[0]; *p == ' ' || *p == '\n' || *p == '\t'; p++);

    for (; *p != '\0'; p++)
    {
        if (*p != '\n' || *p != '\t' || *p != ' ')
        {
            word++;
            for (; *p != '\0' && *p != ' ' && *p != '\t' && *p != '\n'; p++)
                ;
        }
        for (; *p == ' ' || *p == '\t' || *p == '\n'; p++)
            ;
        if (*p == '\0')
        {
            break;
        }
    }

    printf("Number of words:%d", word);
    return 0;
}