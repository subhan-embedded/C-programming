#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[30];
    char address[50];
};



void print(struct student);
int main()
{
    struct student var;
    print(scan(var));//pass by value

}
struct student scan(struct student s1)
{
    printf("Enter the id,name,address:");
    scanf("%d %s %s",&s1.id,s1.name,s1.address);
    return s1;
}
void print(struct student s1)
{
    printf("Entered the id name address are:%d %s %s",s1.id,s1.name,s1.address);
}