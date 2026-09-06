#include<stdio.h>
int main()
{
    int n = 5;
   
    int i = 0;
    while(i < n)
    {
        int j = 0;
        while( j < n)
        {
            if(i == 0||j == 0||j == n-1||i == n-1)
               {
                printf("* ");
               }
               else
                   {
                    printf("  ");
                   }
                   j++;
        }





       printf("\n");
        i++;
    }
    
    return 0;
}