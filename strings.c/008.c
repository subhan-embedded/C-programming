#include<stdio.h>
int main()
{
    char *str1 = "hello";
    char *str2 = "hello";
    char arr[] = "hello";
    char arr1[] = "hello";
    if (str1 == str2)
    printf("String literals are shared\n");
    else
    printf("String literals are not shared\n");
    if(arr == arr1)
    printf("modifiable strings are shared\n");
    else
    printf("modifiable strings are not shared");
}