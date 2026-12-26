#include<stdio.h>
#include<string.h>
void itoa(int num, char str[])
{
    int i = 0;
    int sign = num;
    if(num < 0)
    {
        num = -num;
    }
    do{
        str[i++] = (num % 10) + '0';
        num /= 10;
    }while(num > 0);
    if(sign < 0)
    {
        str[i++] = '-';
    }
    str[i] = '\0';
    int start = 0, end = i - 1;
    while(start < end)
    {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}
int main()
{
    int num;
    char str[20];
    printf("Enter the number: ");
    scanf("%d", &num);
    itoa(num, str);
    printf("Integer to string is %s\n", str);
    return 0;
}