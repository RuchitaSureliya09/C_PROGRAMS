// Perform Multiplication of two matrices

#include <stdio.h>
void main()
{
    int i, j, m1, n1, m2, n2, k, mul;

    printf("please enter same value of n1 and m2\n");

    printf("Enter number of row(m1) and column(n1) for matrix a (sepreted by space) : ");
    scanf("%d %d", &m1, &n1);

    printf("Enter number of row(m2) and column(n2) for matrix b (sepreted by space) : ");
    scanf("%d %d", &m2, &n2);

    int a[m1][n1], b[m2][n2], ans[m1][n2];

    printf("\nMatrix A :\n");
    for (i = 0; i < m1; i++)
    {
        for (j = 0; j < n1; j++)
        {
            printf("Enter element a%d%d : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMatrix B :\n");
    for (i = 0; i < m2; i++)
    {
        for (j = 0; j < n2; j++)
        {
            printf("Enter element b%d%d : ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < m1; i++)
    {
        for (j = 0; j < n2; j++)
        {
            mul = 0;
            for (k = 0; k < m2; k++)
            {
                mul += a[i][k] * b[k][j];
            }
            ans[i][j] = mul;
        }
    }

    printf("\nMultiplication of Matrix A & B :\n");
    for (i = 0; i < m1; i++)
    {
        for (j = 0; j < n2; j++)
        {
            printf("%2d ", ans[i][j]);
        }
        printf("\n");
    }
}

