#include<stdio.h>
#include<stdlib.h>
int main()
{
    //realloc function is used to change the size of the memory block without losing the old data
    //syntax void *realloc(void *ptr, size_t newSize)
    //this will allocate memory space of 2*sizeof(int)
    //also this function moves the contents of the old block to a new block and the data of the old block is not lost
    //we may lose the data when the new size is smaller than the old size.
    int i;
    int *ptr = (int *)malloc(2*sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory not availabel!");
        exit(1);
    }
    printf("Enter the two number: \n");
    for(i = 0;i < 2;i++)
    {
        scanf("%d", ptr + 1);
    }

    ptr = (int *)realloc(ptr, 4*sizeof(int));
    if(ptr == NULL)
    {
        printf("Memory not available!");
    }
    printf("Enter 2 more integers: \n");
    for(i = 2; i < 4; i++)
        scanf("%d", ptr+i);

    for(i = 0;i < 4;i++)
       printf("%d ", *(ptr+i));

    return 0;

}