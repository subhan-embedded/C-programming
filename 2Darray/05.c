#include<stdio.h>
int main()
{
    int r,c;
    int i,j;
    printf("Enter the Row : ");
    scanf("%d",&r);
    printf("Enter the Coloumn : ");
    scanf("%d",&c);
    int arr[r][c];
    printf("Enter the 2D Array elements : ");
    for(i = 0;i < r;i++)
    {
        for( j = 0;j < c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int smallest = arr[0][0];
    int largest = arr[0][0];
    for(i = 0;i < r;i++)
    {
        for(j = 0;j < c;j++)
        {
            if(arr[i][j] > largest)
            {
                largest = arr[i][j];
            }
            if(arr[i][j] < smallest)
            {
                smallest = arr[i][j];
            }
        }
    }
    printf("Smallest = %d, Largest = %d\n",smallest,largest);
}