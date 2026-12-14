#include<stdio.h>
int main(){
    int r;
    printf("enter the value of radius:");
    scanf("%d",&r);
    float area = 3.14*r*r;
    printf("the area is:%f",area);
    return 0;
}