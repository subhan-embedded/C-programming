#include<stdio.h>
int main()
{
    int n1,n2;
    char op;
    printf("Enter the expression: :");
    scanf("%d %c %d",&n1,&op,&n2);
    switch(op)
    {
        case '+':
            printf("%d + %d = %d",n1,n2,n1+n2);
            break;
        case '-':
            printf("%d - %d = %d",n1,n2,n1-n2);
            break;
        case '*':
            printf("%d * %d = %d",n1,n2,n1*n2);
            break;
        case '/':
            printf("%d / %d = %d",n1,n2,n1/n2);
            break;
     default:
          printf("Invalid operator");    }
    return 0;
}