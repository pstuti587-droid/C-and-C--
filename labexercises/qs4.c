#include<stdio.h>
int main()
{
    int user_id,password;
    printf("enter your user_id:");
    scanf("%d",&user_id);

    switch(user_id)
    {
        case 3214:
        printf("enter your password:");
        scanf("%d",&password);
        switch(password)
        {
            case 6580:
            printf("welcome dear dev");
            break;
            default:
            printf("incorrect password");
            break;
        }
        default:
        printf("enter correct user_id");
        break;
    }
    return 0;
}