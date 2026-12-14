#include<stdio.h>
int main()
{
    int a,b,c,d,e,f,g;
    int choices;
    
    printf("Enter a and b:");
    scanf("%d%d",&a,&b);

    printf("Enter your choices:");
    printf("1)Addition\n2)Subtraction\n3)Multiplication\n4)Division\n5)Modulus\n");
    scanf("%d",&choices);

    switch(choices)
    {
        case 1:
           printf("a+b = %d", c);
           break;
        case 2:
           printf("a-b = %d",d);
           break;
        case 3:
           printf("a*b = %d",e);
           break;
        case 4:
              printf("a/b = %d",(float)f);
              break;
              case 5:
              printf("a%b = %d",g);
              break;
              default:
              printf("invalid choice");
}
return 0;
}