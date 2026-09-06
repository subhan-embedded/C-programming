#include<stdio.h>
int main()
{
    int i,limit;// we can also declare only one variable here is limit
    printf("Enter the limit: ");
    scanf("%d",&limit);

    for(i=limit;i>0;i--)//here we can also di :limit>0;limit--
    {
        printf("%d \n",i);
    }
}