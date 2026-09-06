#include<stdio.h>
typedef struct student  // self referential structure - having one or more pointer of the same structure
{
   int id;
   char name[30];
   char address[50];
   struct student *ptr;
}nick_name;
int main()
{
    nick_name var,arr[3],*ptr;
    printf("%lu %lu %lu\n",sizeof(var),sizeof(arr),sizeof(ptr));
}