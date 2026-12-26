#include<stdio.h>
int main()
{
    int a[5],i;

    printf("enter array elemens:");

    for(i=0;i<=4;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<=4;i++)
    {
        printf("\narray element at index %d is:%d",i,a[i]);
    }
    return 0;
}