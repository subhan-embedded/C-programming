#include<stdio.h>
#include<string.h>
char * my_strcpy(char [],const char []);
char * my_strncpy(char dst [],const char src [],int size);
int main()
{
    char source[100],dest[100];
    int size;
    printf("Enter the string : ");
    scanf("%[^\n]",source);
    printf("dst ----- %s\n",my_strcpy(dest,source));
    printf("dst ----- %s\n",my_strncpy(dest,source,size));
}
char * my_strcpy(char dst [],const char src [])
{
    int count = 0;
      while(src[count] )//src[count] != '\0'
      {
      dst[count] = src[count];
      count++;
      }
      dst[count]= '\0';
      return dst;
}
char * my_strncpy(char dst [],const char src [],int size)
{
    int count = 0;
      while(src[count] && size--)//src[count] != '\0'
      {
      dst[count] = src[count];
      count++;
      }
      dst[count]= '\0';
      return dst;
}