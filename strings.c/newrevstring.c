#include<stdio.h>
int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]",str);
    printf("%s\n",reverse(str));
}
int my_strlen(char str[])