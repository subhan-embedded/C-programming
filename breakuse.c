#include<stdio.h>
int main()
{
    for(int i = 0; i <10; i++)
    {
        if (i == 3)
        {
            break;
        }
        printf("i is %d \n",i);
    }
    int j = 1;
    while(j < 10)
    {
        printf("%d \n",j);

        if (j == 3)
        {
            break;
        }

            j++;
        
            
    }
}