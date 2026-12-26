#include<stdio.h>
#define SQUARE(a,b)   a*b
int main()
{
    int n1,n2;
    printf("Enter the value : ");
    scanf("%d %d",&n1,&n2);
    printf("Square : %d\n",SQUARE(n1,n2));
}