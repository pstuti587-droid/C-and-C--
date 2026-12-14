#include<stdio.h>
int main()
{
    int choices,qty;
    float total;
    printf("=====JUET CAFETERIA=====\n");

    printf("1. burger-rs.85\n");
    printf("2.pizza-rs.125\n");
    printf("3.sandwich-rs.60\n");
    printf("4.lassi-rs.40\n");

    printf("enter your choices:");
    scanf("%d",&choices);

    printf("enter qty:");
    scanf("%d",&qty);

    switch(choices)
    {
        case 1:
        total = 85*qty;
        printf("food:burger\n");
        printf("total payable amount = rs.%.2f",total);
        break;

        case 2:
        total = 125*qty;
        printf("food:pizza");
        printf("total payable amount = rs.%2.f",total);
        break;

        case 3:
        total = 60*qty;
        printf("food:sandwich\n");
        printf("total payable amount = rs.%.2f",total);
        break;

        case 4:
        total = 40*qty;
        printf("food:lassi");
        printf("total payable amount = rs.%.2f",total);
        break;

        default:
        printf("invalid food choice!");
        break;
    }
    return 0;
}