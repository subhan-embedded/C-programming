#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the character : ");
    //scanf("%c ",&ch);
    ch = getc(stdout);
    putc(ch,stdout);
    ch = getchar();
    putchar(ch);
}