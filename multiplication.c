
/* wap to scan two matrices and find their multiplication and display the result */

#include<stdio.h>

int main()
{
    int a[10][10], b[10][10], mul[10][10];
    int i, j, k, r1, c1, r2, c2;

    printf("enter rows and columns of first matrix ");
    scanf("%d %d", &r1, &c1);

    printf("enter rows and columns of second matrix ");
    scanf("%d %d", &r2, &c2);

    printf("enter the first matrix elements ");
    for(i=0; i<r1; i++)
    {
        for(j=0; j<c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("enter the second matrix elements ");
    for(i=0; i<r2; i++)
    {
        for(j=0; j<c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i=0; i<r1; i++)
    {
        for(j=0; j<c2; j++)
        {
            mul[i][j] = 0;

            for(k=0; k<c1; k++)
            {
                mul[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("the multiplication of two matrices is\n");

    for(i=0; i<r1; i++)
    {
        for(j=0; j<c2; j++)
        {
            printf("%d\t", mul[i][j]);
        }
        printf("\n");
    }

    return 0;
}
