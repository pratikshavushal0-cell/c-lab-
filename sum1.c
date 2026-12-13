/* wap to scan the square matrix of order 4 *4 and find the sum of main diagnol element and display it*/

#include<stdio.h>
int main()
{

    int a[4][4],i,j,sum=0;

    printf("enter the element of matrix");
    for(i=0;i<4;i++)
    {
        for(j=0;j<4;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
     printf("the matrix is\n");
    for(i=0;i<4;i++)
    {
        for(j=0;j<4;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<4;i++)
    {
        for(j=0;j<4;j++)
        {
            if(i==j)
            {
                sum=sum+a[i][j];
            }
        }
    }
    printf("sum of diagonal element=%d",sum);

}