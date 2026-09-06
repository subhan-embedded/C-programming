//array in structure
#include<stdio.h>
struct studnet
{
    int id;
    char name[30];
    char address[50];
};
void scan(struct student [],int);
void print(struct student [],int);
int main()
{
    int size;
    printf("Enter the size of the array : ");
    scanf("%d",&size);
    struct student arr[size];
    print(arr,size);
}
void scan(struct student s1[],)