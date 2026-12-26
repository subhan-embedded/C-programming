#include<stdio.h>
struct s1{
    int num;
    char ch;
    float f_num;
};
struct s2{
    float num1;
    int num2;
    char num3;
};
int main()
{
   struct s1 var1;
   struct s2 var2;
   printf("Enter the num value : \n");
   scanf("%d",&var1.num);
   printf("Enter the character value : \n");
   scanf(" %c",&var1.ch);
   printf("Enter the float value : \n");
   scanf("%f",&var1.f_num);
   var2 = var1;
   printf("Var 1 : %d\n",var1.num);
   printf("Var 1 : %c\n",var1.ch);
   printf("Var 1 : %f\n",var1.f_num);
   printf("Var 2 : %d\n",var2.num2);
   printf("Var 2 : %c\n",var2.num3);
   printf("Var 2 : %f\n",var2.num1);
}