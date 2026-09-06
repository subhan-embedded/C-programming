#include<stdio.h>
typedef struct student
{
    int id;
    char name[30];
    char address[50];
}nick_name,nick_name1;
int main()
{
    nick_name var1;
    printf("%lu %lu\n",sizeof(nick_name),sizeof(var1));
}
