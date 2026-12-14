#include<stdio.h>
int main()
{
    int i,j,k,n;
    printf("enter number of rows:");
    scanf("%d",&n);

    //upper half (including center row)
    for(i=1;i<=n;i++)
    {
        //leading spaces
        for(j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        //stars
        for(k=1;k<=2*i-1;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    //lower inverted half
    for(i=n-1;i>=1;i--)
    {
        //leading spaces
        for(j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        //stars
        for(k=1;k<=2*i-1;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}