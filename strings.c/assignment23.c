#include <stdio.h>

int my_atoi(const char str[])
{
    int i = 0;
    int result = 0;
    int sign = 1;
    if(str[i] == '-')
    {
        sign = -1;
        i++;
    }
    else if(str[i] == '+')
    {
        i++;
    }
    if(str[i] < '0' || str[i] > '9')
    {
        return 0;
    }
    while(str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return result * sign;
}

int main()
{
    char str[20];
    
    printf("Enter a numeric string : ");
    scanf("%s", str);
    
    printf("String to integer is %d\n", my_atoi(str));
}