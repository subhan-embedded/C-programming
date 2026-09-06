#include<stdio.h>
int main()
{
    int n1=10,n2=10;

    int ret1, ret2;

    int ret3 = 14 < 8;

    ret1 = n1++;
    ret2 = ++n2;

    printf("n1 = %d    n2 = %d\n",n1,n2);
    printf("ret1 = %d   ret2 = %d\n",ret1,ret2);

    return 0;
}