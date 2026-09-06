#include<stdio.h>
int main()
{
    int i;

    for(i=-5;i<=10;i++)
    {
        printf("Hello ---> %d\n", i);
    }
    printf("Outside loop ----> %d\n", i);
    return 0;
}