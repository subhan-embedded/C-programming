#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number :");
    scanf("%d",&num);
    if (num > 0)
    printf("number is positive %d\n",num);
    else 
    printf("number is negative %d\n",num);
    return 0;
}