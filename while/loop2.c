#include<stdio.h>
int main()
{
    int i,limit,avg,sum = 0;
    printf("Enter the limit: ");
    scanf("%d",&limit);
    i = 1;
    while(i<limit)
    {
        printf("%d \n",i);
        sum = sum + i;
        i = i + 2;
    }

    printf("Sum of odd numbers from 1 to %d is %d\n",limit,sum);
    printf("Average of odd numbers from 1 to %d is %d\n",limit,avg);
    return 0;
}