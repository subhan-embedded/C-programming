#include<stdio.h>
#include<stdio_ext.h>
int main()
{
    int day,month,year;
    int hour,minute,second;
    printf("Enter the date in day/month/year format:");
    if(scanf("%d/%d/%d",&day,&month,&year)!= 3)
    printf("Invalid Format\n");
    else
    printf("Date is %d/%d/%d\n",day,month,year);
    //__fpurge(stdin);//clearing the input buffer
    while(getchar() != '\n');//manual fpurge
    printf("Enter the time in hh:mm:ss format : ");
    if(scanf("%d:%d:%d",&hour,&minute,&second) != 3)
       printf("Invalid Format\n");
    else
       printf("Time is %d:%d:%d\n",hour,minute,second);
}