// we 3 operators in ternary operator
// condition ? true statement: false statement
#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);

   num > 2 ?((num % 2 ? printf("Positive & odd\n") : printf("Positive & even\n"))  (num == 0) ? printf("it is %d\n",num) :printf("%d is negative\n",num)); 

    return 0;
}