#include <stdio.h>

int main()
{
    int a[3][3], b[3][10], c[3][3];
    int r, col, i, j, k;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &col);

    printf("Enter first matrix:\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter second matrix:\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<col; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i=0; i<r; i++)
    {
        for(j=0; j<col; j++)
        {
            c[i][j] = 0;

            for(k=0; k<col; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Multiplication of matrices:\n");

    for(i=0; i<r; i++)
    {
        for(j=0; j<col; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}