#include<stdio.h>
int main()
{
    int arr[3][3];
    int num;
    int sum = 0,avg = 0;
    int row,col;
    printf("Enter the Rows : ");
    scanf("%d",&row);
    printf("Enter the Column : ");
    scanf("%d",&col);

    printf("Enter the array elements : ");
    
    for(int i = 0;i < row;i++)
    {
        for(int j = 0;j < col;j++)
        {
        scanf("%d",&arr[i][j]);
        }
    }
    for(int i = 0;i < row;i++)
    {
        for(int j = 0;j < col;j++)
        {
            printf("%d ",arr[i][j]);
            sum = sum + arr[i][j];
        }
        printf("\n");
    }
    avg = sum / col;
    printf("%d\n",avg);
    printf("\n");
    return 0;
}