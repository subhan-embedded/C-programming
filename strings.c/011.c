#define _GNU_SOURCE
#include<stdio.h>
#include<string.h>
int main()
{
    char haystack[100],needle[20];
    printf("Enter the original string : ");
    scanf("%[^\n]",haystack);
    printf("Enter the string to be searched : ");
    scanf("%[^\n]",needle);
    char *ret = strstr(haystack,needle);
    if(ret == NULL)
    {
        printf("STRSTR substring is not found\n");
    }
    else
    {
        printf("STRSTR substring is found ---- %s\n",ret);
    }
    ret == strcasestr(haystack,needle);
    if(ret == NULL)
       printf("STRCASESTR -- Substring is not found\n");
    else
       printf("STRCASESTR -- Substring found ---- %s\n",ret)
}