/*  WAP to scan 10 numbers in an array and display it in reverse */

#include<stdio.h>
int main()
{
    int a[10],i;
    printf("Enter 10 numbers:\n");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("The numbers in reverse order are:\n");
    for(i=9;i>=0;i--)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}