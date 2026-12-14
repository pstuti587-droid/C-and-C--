#include<stdio.h>
int main()
{
    int ar[4],i;
 
    printf("enter the array elements:");
    
    for(i=0;i<4;i++)
    {
      scanf("%d", &ar[i]);
    }

    for(i=0;i<4;i++)
    {
        printf("%d\n", ar[i]);
    }
    return 0;
} 