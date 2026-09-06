// Nested structure
#include<stdio.h>
struct collage
{
    struct 
    {
        int id;
        char name[30];
    }faculty;
    struct student
    {
        int id;
        char name[30];
    }stu;
}nick_name;
int main()
{
    nick_name var1 = {{45,"Rohit"},{18,"Virat"},{7,"Dhoni"}};
    printf("faculty - %d %s student - %d %s\n",var1.faculty.id,var1.faculty.name,var1.stu.id,var1.stu.name);
}