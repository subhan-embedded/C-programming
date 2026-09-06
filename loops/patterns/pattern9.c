#include<stdio.h>
int main()
{
    int i,lines;
    printf("Enter the lines: ");
    scanf("%d",&lines);

    for(i = 1; i <= lines; i++)
    {
        printf("%d",i);
    }
    return 0;
}