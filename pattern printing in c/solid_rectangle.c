#include<stdio.h>
int main()
{
    int n;
    printf("enter number of rows:");
    scanf("%d",&n);
    int m;
    printf("enter number of columns:");
    scanf("%d",&m);
    for(int i=1;i<=n;i++){//outer loop for rows
        for(int j=1;j<=m;j++)//inner loop for columns
        {
            printf("*");
        }
        printf("\n");//har line ke baad new line m jump ke liye
    }
      return 0;
} 