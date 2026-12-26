#include<stdio.h>
#include<stdlib.h>
int main()
{
    int size,key,found = 0;
    int *arr = malloc(5*sizeof(int));
    printf("Enter the size of the array : ");
    scanf("%d",&size);
    int arr1[size];
    printf("Enter the array elements : ");
    for(int i = 0;i < size;i++)
    {
        scanf("%d",(arr + i));
    }
    printf("Enter the index value to search : ");
    scanf("%d",&key);
    for(int i = 0;i < size;i++)
    {
        if(*(arr + i) == key)
        {
            found++;
        }
    }
    if(found == 1)
    printf("Index value is %d",found);
    else
    printf("Key not found");
}