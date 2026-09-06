#include<stdio.h>
int main()
{
    int size,i;
    printf("Enter size: ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the value of arr: ");
    for(i = 0;i < size;i++)
       scanf("%d",&arr[i]);
    int max = arr[0],min = arr[0];
    for(i = 0;i < size;i++)
    {
        if(max < arr[i])
            max = arr[i];
        if(min > arr[i])
            min = arr[i];
    }
    printf("maximum: %d\n",max);
    printf("minimum: %d\n",min);
    return 0;
}