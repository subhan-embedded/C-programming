#include<stdio.h>
int main()
{ 
    int num;
    printf("Enter a natural number: ");
    scanf("%d",&num);

    unsigned long int pro = 1;
    do
    {
        pro = pro * num;
        num--;
    } while (num > 1);
        printf("product of natural numbers is: %lu\n",pro);
    
    return 0;
}