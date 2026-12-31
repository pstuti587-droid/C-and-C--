#include<stdio.h>
int main(){
    int r;
    printf("enetr the no. of rows:");
    scanf("%d",&r);
    int c;
    printf("enter the no. of columns:");
    scanf("%d",&c);
    printf("enter all the elements:\n");
    printf("\n");
    int n;
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            //swap arr[i][j]=arr[j][i]
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}        