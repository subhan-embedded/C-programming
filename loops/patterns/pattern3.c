#include<stdio.h>
int main()
{
    int i,j,lines,num=1;
    printf("Enter the number of lines: ");
    scanf("%d",&lines);
    for(i = 0; i <= lines; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ",num++);
        }
        printf("\n");
    }
    return 0;
}