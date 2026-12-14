#include<stdio.h>
int main()
{
    int fact = 1;
    int num, i;

    printf("enter your num:");
    scanf("%d",&num);

    for(i=1;i<=num;i++)
    {
        fact = fact*i;
    }
    printf("%d",fact);
    return 0;
}