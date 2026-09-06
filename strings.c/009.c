#include<stdio.h>
#include<string.h>
int main()
{
    char str[] = "hello how are you";
    char ch;
    printf("Enter the character :");
    scanf("%c",&ch);
    char *ret = strrchr(str,ch);
    if(ret == NULL)
    printf("Character not found\n");
    else
    printf("%s\n",ret);
    ret = strrchr(str,ch);
    if(ret == NULL)
    printf("Character not found\n");
    else
    printf("%s\n",ret);
}