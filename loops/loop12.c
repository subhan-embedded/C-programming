//nested loop
#include <stdio.h>
int main()
{
    int count,lines,i,j;
    printf("Enter the number of lines: ");
    scanf("%d",&lines);
    printf("Enter the count value: ");
    scanf("%d",&count);

    for(i = 0; i < lines; i++)
    {
        for(j = 0; j < count; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}