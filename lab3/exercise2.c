#include<stdio.h>
int main()
{
    int b;
    printf("enter year:");
    scanf("%d",&b);

    if(b%400==0)
    {
        printf("leap year");
    }
    else if(b%4==0)
    {
        printf("leap year");
    }
    else if(b%100==0)
    {
        printf("not a leap year");
    }
    else
    {
        printf("not a leap year");
    }
    return 0;
}