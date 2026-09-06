#include<stdio.h>
#include<string.h>
int main()
{
    char str[20] = "hello";
    printf("%s\n",str);
    str[1] = 'E';
    printf("%s\n",str);
    //str = "hi"; trying to
    scanf("%s\n",str);
    printf("%s\n",str);
    strcpy(str,"virat");
    printf("%s\n",str);
}