#include<stdio.h>
#include<stdlib.h>
int main()
{
    int row = 4;
    int *arr[row];//rows created
    int col[row];
    
    for(int i = 0;i < row;i++)
    {
        printf("Enter col for row %d : ");

        scanf("%d", &col[i]);
    }
    for(int i = 0;i < row; i++)
       arr[i] = malloc(col *sizeof(int));

    for(int i = 0;i < row;i++)
    {
        for(int j = 0;j < col;j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for(int i = 0;i < row; i++)
    {
        for(int j = 0;j < col; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}