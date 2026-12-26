#include<stdio.h>
int main()
{
    char ch;
    while((ch=getc(stdin)) != EOF)
    {
       putchar(ch);
    }
}