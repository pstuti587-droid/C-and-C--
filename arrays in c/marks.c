#include<stdio.h>
int main(){
    int marks[10];
    printf("enter marks:");
    scanf("%d",&marks);

    for(int i =0;i<10;i++){
        if(marks[i]<35){
            printf("%d ",i);
        }
    }
    return 0;
}