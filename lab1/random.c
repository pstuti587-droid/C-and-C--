#include<stdio.h>
int main(){
    int n;
    printf("enter the value of n:");
    scanf("%d",&n);
    int o;
    printf("enter the value of o:");
    scanf("%d",&o);
    int temp;
    temp = n;
    n = o;
    o = temp;
    printf("the value of n is %d\n",n);
    printf("the value of o is %d",o);
    return 0;
}