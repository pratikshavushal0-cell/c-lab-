/* wap to scan a matrix of order r*c and find the sum of each row and column of the matrix and display the sum of each row and column.*/

#include<stdio.h>
int main()
{
    int a[10][10],i,j,r,c,sum=0;
    printf("enter the order of matrix");
    scanf("%d%d",&r,&c);
    printf("enter the elements of matrix");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<r;i++)
    {
        sum=0;
        for(j=0;j<c;j++)
        {
            sum=sum+a[i][j];
        }
        printf("sum of row %d is %d\n",i+1,sum);
    }
    for(j=0;j<c;j++)
    {
        sum=0;
        for(i=0;i<r;i++)
        {
            sum=sum+a[i][j];
        }
        printf("sum of column %d is %d\n",j+1,sum);
    }
    return 0;
}