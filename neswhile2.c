#include<stdio.h>
int main()
{
    int num = 5;

    int i = 0;
    while(i < num)
    {
        int j = 0;
      while(j < num){
         if(i == 0||i == num - 1)
         {
            printf("- ");
         }
         else if(j == 0||j == num - 1)
         {
            printf("| ");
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