#include<stdio.h>
int main()
{
    int n;
    printf("enter number of rows:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            printf("* ");//giving space right after the pattern makes the pattern looks more cleaner 
        }
        printf("\n");
    }
    return 0;
}