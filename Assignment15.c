#include <stdio.h>

void fun(int *arr1, int size, int *arr2, int *new_size)
{
    int i,j,duplicate;
    *new_size=0;
    for(i=0;i<size;i++)
    {
        duplicate=0;
        for(j=0;j<*new_size;j++)
        {
            if(arr1[i]==arr2[j])
                duplicate=1;
                break;
        }
        if(duplicate==0)
        {
            arr2[*new_size]=arr1[i];
            (*new_size)++;
        }
    }
}
int main()
{
    int i,n;
    scanf("%d",&n);
    int arr1[n],arr2[n],new_size;
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }
    fun(arr1,n,arr2,&new_size);
    printf("After removing duplicates: ");
    for(i=0;i<new_size;i++)
    {
        printf("%d",arr2[i]);
        if(i<new_size-1)
            printf(" ");
    }
    return 0;
}