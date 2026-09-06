#include<stdio.h>
int fun(int n1,int n2)
{
  n1 = n1 + 10;
  n2 = n2 + 10;
  printf("Inside the function: n1 = %d, n2 = %d\n",n1,n2);
  return n1 + n2;
}
int main()
{
    int a = 10, b = 20;
    printf("Before ------%d %d\n",a,b);
    fun(a,b);
    printf("After -------%d %d\n",a,b);
}