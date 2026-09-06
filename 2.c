#include<stdio.h>
int main()
{
     char ch;
     int num;
     float fnum;
     double dnum;

     printf("Enter a character : ");
     scanf("%c",&ch);
     printf("Enter a integer : ");
     scanf("%d",&num);
     printf("Enter a float : ");
     scanf("%f",&fnum);
     printf("Enter a double : ");
     scanf("%lf",&dnum);

     printf("%c %d %f %lf\n",ch, num, fnum, dnum);

    return 0;
}