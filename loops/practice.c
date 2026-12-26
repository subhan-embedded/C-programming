#include<stdio.h>
int main()
{
    int i,j;
    int num;
    printf("Enter the no of Rows : ");
    scanf("%d",&num);
    for(i = num;i >= 1;i--)
    {
        for(j = 1;j <= i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}