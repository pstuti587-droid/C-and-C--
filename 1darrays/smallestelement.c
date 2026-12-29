#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
        printf("enter the array element:\n");
        scanf("%d",&arr[i]);
    }
    int min=arr[0];
    int pos=0;
    for(int i=0;i<=4;i++){
        if(arr[i]<min){
            min=arr[i];
            pos=i;
        }
    }
    printf("the minimum element is %d and is at position %d",min,pos);
    return 0;
}