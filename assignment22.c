//WAP to implement getword function for finding length of the string
#include<stdio.h>
#include<string.h>
int getword(char *str)
{
    int len = 0;
   for(int i = 0;str[i] != '\0';i++)
   {
    if(str[i] != '\0')
    {
        len++;
    }
   }
   return len;
}
int main()
{
    char str[100];
    int len = 0;
    printf("Enter the string : ");
    scanf("%s",str);

    len = getword(str);
    printf("You entered %s and the length is %d\n", str, len);
}
