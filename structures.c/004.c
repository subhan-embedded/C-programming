#include<stdio.h>
struct student
{
    int id;
    char name[30];
    char address[50];
};
typedef struct student nick_name;
int main()
{
    nick_name var1;
    printf("%lu %lu\n",sizeof(nick_name),sizeof(var1));
}