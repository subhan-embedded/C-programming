#include<stdio.h>
int main()
{
    int i,j,lines;
    char ch='A';
      printf("Enter the numbers of lines: ");
    scanf("%d",&lines);
    for(i = 1; i <= lines; i++)
    {
        for(j = 1; j <=lines; j++)
        {
            printf("%c ",ch++);
        }
        printf("\n");
    }
    return 0;
}
//a
//a b
//a b c
//a b c d
