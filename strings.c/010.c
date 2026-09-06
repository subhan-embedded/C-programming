#include<stdio.h>
#include<string.h>
char * my_strchr(const char * ,int );
char * my_strrchr(const char * ,int );
int main()
{
    char str[50];
    printf("Enter the string:");
    scanf("%s",str); 
    char ch;
    printf("Enter the character :");
    scanf("%c",&ch);
    char *ret = strchr(str,ch);
    if(ret == NULL)
    printf("Character not found\n");
    else
      printf("%s\n",ret);
}
char * my_strchr(const char * s,int c)
{
    int i = 0;
    while(s[i])// same as s[i]!='\0'
    {
        if(s[i] == c)
        {
            return (char *)s+i;
        }
        i++;
    }
    return NULL;
}
char * my_strrchr(const char * s,int c)
{
    int i = 0;
    while(s[i])
    i++;
    i = i - 1;
    while(i >= 0)//
    {
        if(s[i] == c)
        {
            return (char *)s+i;
        }
        i--;
    }
    return NULL;
}