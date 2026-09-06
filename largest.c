#include<stdio.h>
int main()
{
    int num1,num2,num3;
    printf("enter the num1 :");
    scanf("%d",&num1);
    printf("enter the num2 :");
    scanf("%d",&num2);
    printf("enter the num2 :");
    scanf("%d",&num3);
     if (num1>num2 && num1>num3)
    printf("The number is largest %d\n",num1);
     else if(num2>num3)
    printf("The number is largest %d\n",num2);
     else  
    printf("The number is largest %d\n",num3);
    return 0;
    
}