#include <stdio.h>
#include <stdlib.h>
int main()
{
    int r1, c1, r2, c2;

    printf("Enter number of rows in matrix 1:");
    scanf("%d", &r1);
    printf("Enter number of columns in matrix 1:");
    scanf("%d", &c1);
    printf("Enter number of rows in matrix 2:");
    scanf("%d", &r2);
    printf("Enter number of columns in matrix 2:");
    scanf("%d", &c2);

    int **a = (int **)malloc(r1 * sizeof(int *));
    for (int j = 0; j < r1; j++)
    {
        a[j] = (int *)malloc(c1 * sizeof(int));
    }

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            printf("Enter value of array1[%d][%d]:", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    int **b = (int **)malloc(r2 * sizeof(int *));
    for (int j = 0; j < r2; j++)
    {
        b[j] = (int *)malloc(c2 * sizeof(int));
    }

    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("Enter value of array2[%d][%d]:", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    if (c1 != r2)
    {
        printf("Multiplication of matrix is not possible");
    }
    else
    {
        int **c = (int **)malloc(r1 * sizeof(int *));
        for (int j = 0; j < r1; j++)
        {
            c[j] = (int *)malloc(c2 * sizeof(int));
        }
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                c[i][j] = 0;
                for (int k = 0; k < c1; k++)
                {
                    c[i][j] = c[i][j] + (a[i][k] * b[k][j]);
                }
            }
        }
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("Multiplied matrix is c[%d][%d]=%d\n", i, j, c[i][j]);
            }
        }
        for (int i = 0; i < r1; ++i)
            free(c[i]);
        free(c);
    }
    for (int i = 0; i < r1; ++i)
        free(a[i]);
    free(a);
    for (int i = 0; i < r2; ++i)
        free(b[i]);
    free(b);

    return 0;
}