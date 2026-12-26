#include<stdio.h>
struct s1{
    int num;
    char ch;
    float f_num;
};
int main()
{
   struct s1 var,var2;
   printf("Enter the num value : \n");
   scanf("%d",&var.num);
   printf("Enter the character value : \n");
   scanf(" %c",&var.ch);
   printf("Enter the float value : \n");
   scanf("%f",&var.f_num);
   printf("%d\n",var.num);
   printf("%c\n",var.ch);
   printf("%f\n",var.f_num);
   var2 = var;
   printf("Var : %d\n",var.num);
   printf("Var : %c\n",var.ch);
   printf("Var : %f\n",var.f_num);
   printf("Var 2 :%d\n",var2.num);
   printf("Var 2 :%c\n",var2.ch);
   printf("Var 2 :%f\n",var2.f_num);
}