#include<stdio.h>
void primeOrnot(int num)
{
    int count = 0;
    int i;
    if(num < 0)
    {
        printf("Invalid input");
        return;
    }
    if(num < 2)
    {
        printf("%d is not a prime number\n",num);
        return;
    }
    for(i = 2;i * i <= num;i++)
    {
        if(num % i == 0)
        {
            count++;
            break;
        }
    }
    if(count == 0)
    {
        printf("%d is a prime number\n",num);
    }
    else
    {
        printf("%d is not a prime number\n",num);
    }
}
int main()
{
    int size;
    printf("Enter a number : ");
    scanf("%d",&size);
    primeOrnot(size);
}