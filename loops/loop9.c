#include<stdio.h>
int main()
{
    int i,limit;
    int power = 1;
    printf("Enter the limit: ");
    scanf("%d",&limit);
    for (i = 0; i <= limit; i++)
    {
        printf("%d %d \n",i,power);
        power = power * 2;
    }
}
