#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("Enter the size : ");
    scanf("%d",&n);
    int (*arr)[n] = calloc(n*n,sizeof(int));
    int row = 0, col = n/2;
    int pre_row, pre_col;
    
    for(int i = 1;i <= n*n;i++)
    {
         arr[row][col] = i;
         if(row - 1 >= 0)
         {
            row--;
         }
         else
         {
            row = n - 1;
         }
         if(col + 1 < n)
         {
            col++;
         }
         else
         {
            col = 0;
         }
         if(arr[row][col] != 0)
         {
            row = pre_row + 1;
            col = pre_col;
         }
         pre_row = row;
         pre_col = col;
    }
    printf("Square matrix\n");
    for(int i = 0;i < n;i++)
    {
        for(int j = 0;j < n;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;

}