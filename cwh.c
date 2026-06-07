#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("Enter:");
    scanf("%d", &n);
    int *p;
    p = (int *)calloc(10, sizeof(int));

    for (int i = 0; i < 10; i++)
    {
        p[i] = n * (i + 1);
        printf("%d * %d = %d\n", n, (i + 1), p[i]);
    }
    printf("\n");
    
    p = (int *)realloc(p, 15 * sizeof(int));
    for (int i = 0; i < 15; i++)
    {
        p[i] = n * (i + 1);
        printf("%d * %d = %d\n", n, (i + 1), p[i]);
    }
    free(p);
    return 0;
}