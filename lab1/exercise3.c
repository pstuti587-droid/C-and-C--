#include<stdio.h>
int main()
{
    char name[100];
    int age;
    float height;
    char gender;
     printf("enter your name:");
     scanf("%s",&name);

     printf("enter your age:");
     scanf("%d",&age);

     printf("enter your height:");
     scanf("%f",&height);

     printf("enter your gender:");
     scanf("%c",&gender);


     printf("%s\n%d\n%f\n%c",name,age,height,gender);
     return 0;
}