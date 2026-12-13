/* wap to scan n no in an array and sort the elments of array in desending order and display 2nd  longest and 3rd longest element also*/

#include<stdio.h>
int main()
{

    int a[100],i,n,j,temp;

    printf("how many elements you want to store in an array: ");
    scanf("%d",&n);

    printf("enter %d elements in an array \n",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]<a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
     printf("elements in descending order is \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }
    printf("second largest number is %d\n",a[1]);
    printf("third largest number is %d\n",a[2]);

    return 0;

}