#include<stdio.h>
int main()
{
    int size,i;
    printf("Enter the size: ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the values for the arr: ");
    for(i = 0;i < size;i++)
       scanf("%d",&arr[i]);
    int max = arr[0] , min = arr[0];
    for(i = 0; i < size;i++)
    {
        if(max < arr[i])
        max = arr[i];
        if(min > arr[i])
        min = arr[i];
    }
    printf("maximum -- %d minimum -- %d\n",max,min);
    
    return 0;
}