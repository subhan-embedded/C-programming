#include<stdio.h>
int main()
{
    int num,N;
    printf("Enter num : ");
    scanf("%x",&num);
    printf("Enter Nth position : ");
    scanf("%x",&N);
    //set Nth bit
    int res = num | (1 << N);
    printf("Result : %x\n",res);
}