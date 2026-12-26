#include<stdio.h>
int main()
{
    int num;
    int n;
    printf("Enter the Number : ");
    scanf("%d",&num);
    printf("Enter the bit position : ");
    scanf("%d",&n);

    num = num ^ (1 << n);

    printf("%d\n",num);
    
    
}