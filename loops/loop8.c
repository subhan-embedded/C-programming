#include<stdio.h>
int main()
    {
        int limit,i;
        printf("Enter the limit: ");
        scanf("%d",&limit);
        int sum = 1;
        for(i = 1; i <= limit; i++)
        {
            sum = sum + i;
        }
        int avg = sum/(float)limit;
        printf("Average of numbers from 1 to %d is: %d\n", limit,avg);
        
        return 0;

    }
