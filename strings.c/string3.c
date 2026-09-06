#include<stdio.h>
int main()
{
    int a = 10;
    int b = 20;
    int *const ptr = &a;
    *ptr = 45;
    ptr = &b;
    printf("%d")
}