#include<stdio.h>
int main()
{ 
    int num,count = 0,i;

   
    for( i = 2; i * i <= num; i++)
    {
        if(num % i == 0)
        {
            printf("the number is divisible by %d\n",i);
            count++;
            break;
        }
    }
    if(count == 0)
    {
        printf("The number is prime.\n");
    }
    else
    {
        printf("The number is not prime.\n");
    }

    return 0;
}