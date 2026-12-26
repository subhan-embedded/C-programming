#include<stdio.h>
#include<string.h>
void reverse_iterative(char str[]);
int main()
{
    char str[30],temp;
    int i,j;
    printf("Enter the string: ");
    scanf("%[^\n]",str);
    reverse_iterative(str)
}