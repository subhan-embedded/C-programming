#include <stdio.h>

void print_sort(int [], int);

int main()
{
    int size, iter;
    
    printf("Enter the size of the array : ");
    scanf("%d", &size);
    int arr[size];
    
    printf("Enter %d elements\n", size);
    for (iter = 0; iter < size; iter++)
    {
        scanf("%d", &arr[iter]);
    }

    printf("After sorting: ");
    print_sort(arr, size);

    printf("\nOriginal array values ");
    for(iter = 0; iter < size; iter++)
    {
        printf("%d ", arr[iter]);
    }
    printf("\n");

    return 0;
}
void print_sort(int arr[], int size)
{
    int min, index;
    int i, j;
    int temp[size];   
    for(i = 0; i < size; i++)
    {
        temp[i] = 0;
    }
    for(i = 0; i < size; i++)
    {
        // find first unused element
        for(j = 0; j < size; j++)
        {
            if(temp[j] == 0)
            {
                min = arr[j];
                index = j;
                break;
            }
        }
        for(j = 0; j < size; j++)
        {
            if(temp[j] == 0 && arr[j] < min)
            {
                min = arr[j];
                index = j;
            }
        }
        printf("%d ", min);
        temp[index] = 1;
    }
}
