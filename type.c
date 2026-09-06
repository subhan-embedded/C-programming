#include<stdio.h>
#include<unistd.h>
int main()
{
    for(int i = 0;i <=100;i++)
    {
        printf("Loading [");
      for(int dash = 0;dash <= i;dash++)
      printf("-");
      for(int space = i;space <= 100;space++)
        printf(" ");
    printf("] %d%%\r",i);
    sleep(1);
    fflush(stdout);
    }
}