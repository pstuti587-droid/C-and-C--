#include<stdio.h>
int main()
{
    int qty,choices;
    float total;

    printf("=====JUET CAFETERIA=====\n");

    printf("1.pizza-rs.120\n");
    printf("2.cold coffee-rs.80\n");
    printf("3.noodles-rs.50\n");

    printf("enter your choices:");
    scanf("%d",&choices);

    printf("enter qty:");
    scanf("%d",&qty);

    switch(choices)
    {
        case 1:
        total = 120*qty;
        printf("food:pizza\n");
        printf("total payable amount = rs%.2f\n",total);
        break;

        case 2:
        total = 80*qty;
        printf("food:cold coffee\n");
        printf("total payable amount = rs%.2f\n",total);
        break;

        case 3:
        total = 50*qty;
        printf("food:noodles\n");
        printf("total payable amount = rs%.2f\n",total);
        break;

        default:
        printf("invalid food choice!");
        break;
    }
    return 0;
}