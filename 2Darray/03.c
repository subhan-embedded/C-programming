#include<stdio.h>
void print_array(int **arr, int row, int col)
{
    for(int i = 0;i < row;i++)
    {
        for(int j = 0;j < col;j++)
        {
            printf("%d",arr[i][j]);
        }
    }
}
int main()
{
   int row,col,sum;
   printf("Enter the row value : ");
   scanf("%d",&row);
   printf("Enter the coloumn value : ");
   scanf("%d",&col);
   int arr[row][col];
   for(int i = 0;i < row;i++)
   {
    for(int j = 0;j < col;j++)
    {
        scanf("%d",&arr[i][j]);
    }
   }
   print_array(&arr, row, col);
}
