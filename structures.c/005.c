#include<stdio.h>
struct student             //annonymous structure - a structure without name
{
    int id;
    char name[30];
    char address[50];
}var ,arr[3],*ptr; //whatever type of variable you want to create you have to create globally not locally as the structure does not have a name
int main()
{
  printf("%lu %lu %lu\n",sizeof(var),sizeof(arr),sizeof(ptr));
}