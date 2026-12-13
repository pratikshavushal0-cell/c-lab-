/* Wap to scan n numbers in an array and find maximum elements among the elements of array and display it*/

#include<stdio.h>
int main()
{
    int a[100],i,n,max;
    printf("Enter the number of elements in the array:\n");
    scanf("%d",&n);
    printf("Enter %d numbers:\n",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=1;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    printf("The maximum element in the array is: %d\n",max);
    return 0;
}