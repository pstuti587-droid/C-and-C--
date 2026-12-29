 #include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
        printf("enter the array elements:\n");
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=4;i++){
        for(int j=i+1;j<=4;j++){
        if(arr[i]==arr[j]){
            printf("the repeated number is %d\n",arr[i]);
        }
    }
}
return 0;
}