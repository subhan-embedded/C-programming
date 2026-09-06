#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number :");
    scanf("%d",&num);
    if (num % 2) //we can also put here (num % 2 == 0)//
    printf("number is odd %d\n",num);
    else
    printf("number is even %d\n",num);
    return 0;
}