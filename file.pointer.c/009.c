#include<stdio.h>
int main()
{
    int a = 10,b = 20;
    int *p = &a;
    int *p2 = &b;
    *p = &b;
    printf("%d %d",*p,*p2);
}