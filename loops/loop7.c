#include<stdio.h>
int main()
{
    int limit,i;
    printf("Enter the limit: ");
    scanf("%d",&limit);
    int sum = 0;
    for(i = 1;i <= limit; i++)
    {
        sum = sum + i;
    }
    printf("Sum of numbers from 1 to %d is: %d\n", limit, sum);
    return 0;
}