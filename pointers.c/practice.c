#include<stdio.h>
#include<stdlib.h>
void swap(int *ptr1,int *ptr2)
{
    int temp = 0;
    for(int i = 0;i < 5;i++)
    {
        temp = ptr1[i];
        ptr1[i] = ptr2[i];
        ptr2[i] = temp;
    }

}

int main()
{
    int *arr[5] = (int *)malloc(5*sizeof(int));
    int *arr1[5] = (int *)malloc(5*sizeof(int));

    printf("Enter the Array 1 elements : ");
    for(int i = 0;i < 5;i++)
    {
        scanf("%d",arr[i]);
    }
    printf("Enter the Array 2 elements : ");
    for(int i = 0;i < 5;i++)
    {
        scanf("%d",arr1[i]);
    }
    swap(arr,arr1);
    printf("Array 1 after swapping : ");
    for(int i = 0;i < 5;i++)
    printf("%d",arr[i]);
    
    printf("Array 2 after swapping : ");
    for(int i = 0;i < 5;i++)
    printf("%d",arr)

}