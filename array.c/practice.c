#include<stdio.h>
int main()
{
    int size,i,j;
    int count;
    printf("Enter the size of Array : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the Array elements : ");
    for(int i = 0;i < size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for( i = 0;i < size;i++)
    {
         count = 0;
        for( j = 0;j < size;j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
            
        }
        
    
    if(count == 1)
    {
        printf("Unique element : %d\n",arr[i]);
    }
    else{
        printf("count = %d\narray = %d\n",count,arr[i]);
    }
}
    return 0;
}