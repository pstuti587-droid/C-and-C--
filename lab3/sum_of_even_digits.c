#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);

    int sum=0;
    int lastdigit;
    int digits;
    while(n!=0)
    {
      if(digits%22==0)
      {
        int digits;
        lastdigit= n%10;
        sum = sum + digits;
        n=n/10;
      }
    }
    printf("the sum of even digits %d",sum);

}