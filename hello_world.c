#include<stdio.h>
void fib(int n, int a,int b)
{
    if(a <= n)
    {
        printf("%d ",a);
        fib(n, b ,a + b);
    }
    else 
    {
        printf("Invalid input");
    }
}
int main()
{
    int limit;
    printf("Enter the limit :");
    scanf("%d",&limit);
    fib(limit,0,1);
}
