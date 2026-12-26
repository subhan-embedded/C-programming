#include <stdio.h>
void print_sort(int arr1[], int iter1)
{
    int largest,smallest, sec_smallest;
    largest = arr1[0];
    smallest = arr1[0];
    for(int i = 0; i <= iter1; i++)
    {
          if(arr1[i] > largest)
          {
            largest = arr1[i];
          }
          if(arr1[i] < smallest)
          {
            smallest = arr1[i];
          }
    }
    printf("%d ",smallest);
     for(int k = 0;k < iter1 - 1;k++)
     {
       sec_smallest = largest;
    for(int i = 0;i < iter1; i++)
    {
        if(arr1[i] > smallest && arr1[i] < sec_smallest)
        {
            sec_smallest = arr1[i];
        }
        
    }
    smallest = sec_smallest;
    printf("%d ",smallest);
}

}

int main()
{
    int size, iter;
    
    printf("Enter the size of the array : ");
    scanf("%d", &size);
    
    int arr[size];
    
    printf("Enter the %d elements\n",size);
    for (iter = 0; iter < size; iter++)
    {
        scanf("%d", &arr[iter]);
    }
    
    print_sort(arr, size);
}