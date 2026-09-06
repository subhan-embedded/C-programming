#include<stdio.h>
int main()
{
    int size,i,temp;
    printf("Enter the size: ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the value for the arr1 : ");
    for(i = 0;i < size;i++)
       scanf("%d",&arr[i]);
    printf("Before reversing: ");
    for(i = 0;i < size;i++)
       printf("%d\t",arr[i]);

       int start = 0,end = size - 1;
       while(start < end)
       {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
       }
       printf("\nAfter reversing: ");
       for(i = 0;i < size;i++)
          printf("%d\t",arr[i]);
        printf("\n");
    return 0;
}