
#include<stdio.h>
int main()
{
   int i,num,a;

   printf("enter your num:");
   scanf("%d",&num);

   for(i=1;i<=10;i++)
   {
    a=num*i;
    printf("%d * %d = %d\n", num, i, a);
   }
    return 0;
}



