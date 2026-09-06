#include<stdio.h>
int main()
{
    int n1,n2,n3;
    printf("Enter 3 numbers :");
    scanf("%d%d%d",&n1,&n2,&n3);
    float avg =(float)(n1+n2+n3)/3;
    printf("Average of numbers :%f",avg);
   
    
    return 0;
}