#include<stdio.h>
int main()
{
    char str[10];
    //scanf("%s",str);

     //gets(str);

    fgets(str,10,stdin);

    //printf("%s\n",str);

    puts(str);
}