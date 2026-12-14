#include<stdio.h>
int main()
{
    char name[200];
    char branch[100];
    char university[100];
    char address[100];

    puts("enter your name:");
    gets(name);

    puts("enter your branch:");
    gets(branch);

    puts("enter your university:");
    gets(university);

    puts("enter your address:");
    gets(address);

    puts(name);
    puts(branch);
    puts(university);
    puts(address);
    return 0;
}


