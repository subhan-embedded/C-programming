#include<stdio.h>
int main()
{
    int limit,i;
    printf("Enter the limit: ");
    scanf("%d",&limit);
    for(i = 0;i <= limit; i = i + 2)// here we can also write (i = 0;i <= limit; i++)
    {

        printf("%d \n",i);
    }


    return 0;
}