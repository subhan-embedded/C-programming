#include<stdio.h>
#include<stdlib.h>

    //int *ptr = (int *)malloc(4*sizeof(int));


    //free(ptr);
    int *input()
    {
    int *ptr, i;
    ptr = (int *)malloc(5*sizeof(int));
    printf("Enter 5 minutes: ");
    for(i = 0; i < 5;i++)
       scanf("%d", ptr+i);
       return ptr;
    }
int main()
{
    int i,sum=0;
    int *ptr = input();
    for(i = 0;i < 5;i++)
       sum += *(ptr+i);

    printf("Sum is : %d", sum);
    free(ptr);//releaing the memory at the 
    ptr = NULL;
    return 0;
}