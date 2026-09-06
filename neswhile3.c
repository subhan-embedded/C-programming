#include<stdio.h>
int main()
{
     int num;
    printf("Enter a number: ");
    scanf("%d",&num);
     int i = 1;
     while(i <= num)
     {
        int j = 1;
        while(j <= num)
        {
            if(i == j||(i + j == num + 1))
            {
            printf("%d ",j);
            }
            else{
                printf("  ");
            }
            j++;
        }
        printf("\n");
        i++;
     }



    return 0;
}