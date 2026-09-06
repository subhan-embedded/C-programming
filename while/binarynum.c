#include<stdio.h>
int main()
{
    int num,binary = 0,place = 1;
    printf("Enter a number: ");
    scanf("%d",&num);
    while(num > 0)
    {
        int rem = num % 2;
        binary = binary + rem * place;
        place = place * 10;
        num = num / 2;

        


    }
    printf("Binary number is: %d\n",binary);
}