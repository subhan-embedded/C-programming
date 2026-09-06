/*#include<stdio.h>
int areaOfRect(int length,int breadth)
{
    int area;
    area = length * breadth;
    return area;
}
int main()
{
    int l = 10, b = 5;
    int area = areaOfRect(l,b);
    printf("Area of rectangle is: %d",area);
}*/
/*#include<stdio.h>
char fun();//function prototype
int main()
{
    char c = fun();
    printf("The character is: %c",c);
}
char fun()
{
    return 'A';
}*/
/*#include<stdio.h>
char fun()
{
    return 'a';
}
int main()
{
   char c = fun();
   printf("the character is: %c",c);
   
}*/
/*#include<stdio.h>
int main()
{
    char c = fun();
    printf("The character is: %c",c);
}
char fun()
{
    return 'A';
}*/
/*#include<stdio.h>
int square(int x)
{
    return x * x;
}
int cube(int x)
{
    return x * x * x;
}
int main()
{
    int num = 3;
    int sq = square(num);
    int cb = cube(num);
    printf("Enter the number: %d %d\n",num,sq);
    printf("Enter the number: %d %d",num,cb);
}*/
/*#include<stdio.h>
int fun(int x,int y)
{
    x = 20;
    y = 10;
}
int main()
{
    int x = 10, y = 20;//call by value
    fun(x,y);
    printf("x = %d, y = %d",x,y);
}*/
/*#include<stdio.h>
int fun(int *ptr1, int *ptr2)
{
    *ptr1 = 20;
    *ptr2 = 10;
}
int main()
{
    int x = 10, y = 20;
    fun(&x,&y);//call by reference
    printf("x = %d, y = %d",x,y);
}*/
#include<stdio.h>
int sumAndproduct(int n1,int n2)
{
  int sum = n1 + n2;
  int product = n1 * n2;
 

}
int main()
{
int a , b ;
scanf("%d %d",&a,&b);
sumAndproduct(a,b);
printf("Sum = %d, Product = %d");
}