#include<stdio.h>
int factorial(int n)
{
    int fact = 1;
    for(int i = 1;i <= n;i++)
    {
        fact *= i; // multiply fact by i
    }
    return fact;  // return result
}
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int result = factorial(num);  // function call
    printf("Factorial of %d = %d\n", num, result);
    return 0;
}