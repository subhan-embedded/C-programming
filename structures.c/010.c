#include<stdio.h>
#pragma pack(1)
typedef struct
{
    char ch1;
    short s;
    char ch2;
    int id1;
    int id2;
    char ch3  
}nick_name;
int main()
{
  nick_name var;
  printf("%lu %lu\n",sizeof(nick_name),sizeof(var));
  printf("&ch1 --- %d\n",&var.ch1);
  printf("&s --- %d\n",&var.s);
  printf("&id1 --- %d\n",&var.id1);
  printf("&ch2 --- %d\n",&var.ch2);
  printf("&id2 --- %d\n",&var.id2);
  printf("&ch3 --- %d\n",*&var.ch3);
}