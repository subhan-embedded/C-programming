#include<stdio.h>
#include<string.h>
char * my_strcat(char dst[],const char src[]);
char * my_strncat(char dst[],const char src[],int size);
int main()
{
    char str1[100],str2[100];
    int size;
    printf("Enter the string1:");
    scanf("[^\n]",str1);
    printf("Enter the string2:");
    scanf(" [^\n]",&str2);
    printf("-----> %s\n",my_strcat(str1,str2));
    printf("-----> %s\n",my_strncat(str1,str2,size));
}
char * my_strcat(char dst[],const char src[])
{
    int count = 0, i = 0;
    while(dst[count])
    count++;
    while(src[i])
    {
       dst[count] = src[i];
       i++;
       count++;
    }
    dst[count] = '\0';
    return dst;
}
char * my_strncat(char dst[],const char src[],int size)
{
    int count = 0, i = 0;
    while(dst[count])
    count++;
    while(src[i] && size--)
    {
       dst[count] = src[i];
       i++;
       count++;
    }
    dst[count] = '\0';
    return dst;
}