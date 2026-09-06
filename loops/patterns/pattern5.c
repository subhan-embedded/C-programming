#include<stdio.h>
int main()
{
    int i, j, lines;
    printf("Enter the number of lines: ");
    scanf("%d",&lines);
    for(i = 1; i <= lines; i++)
    {
        for(j = 1; j <= lines; j++)
        {
            if(1+j>lines)
            {
                printf("%d ",j);
            }
            else
                printf(" ");
            }
        }
        printf("\n");
            return 0;
}
    
