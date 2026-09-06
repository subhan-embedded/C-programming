#include<stdio.h>
int main()
{
    int num,rev=0,temp;
    printf("Enter a number: ");
    scanf("%d",&num);
    temp = num;
    while (num > 0)
    {
        rev = num % 10 + rev * 10;
        num = num / 10;
    }
    printf("Reverse of the number is: %d\n",rev);
    if(rev == temp)
       printf("Palindrome number");
    else
       printf("Not a palindrome number");
}