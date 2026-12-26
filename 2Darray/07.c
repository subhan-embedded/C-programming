#include<stdio.h>
int main()
{
    char str1[30] = "Apple";
    char str2[30] = "Mango";
    char str3[30] = "Orange";

    char *ptr[3] = {str1, str2, str3};
    ptr[1][0] = 'G';
    printf("%s\n", ptr[0]);
    printf("%s\n",ptr[1]);
    printf("%s\n",ptr[2]);
}