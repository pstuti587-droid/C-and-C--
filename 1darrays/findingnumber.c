#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
        printf("enter the array elemnets:\n");
        scanf("%d",&arr[i]);
    }
    int num;
    printf("enter the number to search:\n");
    scanf("%d",&num);
    int found =0;
    for(int i=0;i<=4;i++){
       if(arr[i]==num){
        printf("the number is found at position %d\n",i);
        found =1;
        break;
       }
    }
       if(found==0){
        printf("not found\n");
       }
    return 0;
}