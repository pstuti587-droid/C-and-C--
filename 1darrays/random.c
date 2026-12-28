#include<stdio.h>
int main(){
    int arr[5];
    printf("enter the array elements:");
    scanf("%d",&arr[5]);
    int sum=0;
    for(int i=0;i<=4;i++){
         scanf("%d",&arr[5]);
        sum=sum+arr[i];
    }
    for(int i=0;i<=4;i++){
        printf("%d",arr[i]);
    }
    printf("%d",sum);
    return 0;
}