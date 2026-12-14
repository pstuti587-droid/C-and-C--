#include<stdio.h>
int main()
{
    int i,j,k,n;

printf("enter number of rows:");
scanf("%d",&n);

for(i=n;i>=1;i--)
{
    for(j=1;j<=n-i;j++)
    {
        printf(" ");
    }
    for(k=1;k<=i;k++)
    {
        printf("%d",k);
    }
    printf("\n");
}
return 0;
}