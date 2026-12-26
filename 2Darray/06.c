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
    
    printf("Reverse Array : ");
    for(i = 0;i < r;i++)
    {
        for(j = 0;j < c/2;j++)
        {
           int temp = arr[i][j];
            arr[i][j] = arr[i][j- c - 1];
            arr[i][j - c - 1] = temp;
            printf("%d ",temp);
        }
    }
    
}