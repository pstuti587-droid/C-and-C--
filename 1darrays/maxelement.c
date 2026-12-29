#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
        printf("enter the element of array:\n");
        scanf("%d",&arr[i]);
    }
     int max=arr[0];
    for(int i=0;i<=4;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    printf("the maximum element of array is %d",max);
    return 0;
}