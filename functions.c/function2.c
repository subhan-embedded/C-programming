#include<stdio.h>
void fun(int num)
{
    if(num > 0)
    {
        fun(--num);
    }
        printf("%d ",num);
}
int main()
{
fun(5);
}