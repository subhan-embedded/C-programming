#include<stdio.h>
typedef struct 
{
    int id;
    char name[30];
}student;
typedef struct
{
   student arr[3];
   int count;
}faculty;
int main()
{
faculty var;
for(int i = 0; i < 3; i++)
{
    scanf("%d %s",&var.arr[i].id,var.arr[i].name);
}
printf("Enter count \n");
scanf("%d",&var.count);
for(int i = 0; i < 3; i++ )
{
    printf("%d %s\n",var.arr[i].id,var.arr[i].name);
    printf("Count - %d\n",var.count);
}
}