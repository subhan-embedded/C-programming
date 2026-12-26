#include<stdio.h>
#define SIZE 10
int main()
{
    int const size;
    
    int arr[SIZE];
    printf("Enter the Array elements  : ");
    for(int i = 0;i < SIZE;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Array elements : ");
    for(int i = 0;i < SIZE;i++)
    {
        printf("%d",arr[i]);
    }
}