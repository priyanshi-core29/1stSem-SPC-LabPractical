#include <stdio.h>

int main(void)
{
    int A[10][10], T[10][10];
    int r, c, i, j;

    printf("Enter rows and columns of matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of matrix (%dx%d):\n", r, c);
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            T[j][i] = A[i][j];
        }
    }

    printf("\nOriginal Matrix (%dx%d):\n", r, c);
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of Matrix (%dx%d):\n", c, r);
    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%d\t", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}
