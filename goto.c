#include<stdio.h>
int main()
{
    int n ;
    printf("Enter n :");
    scanf("%d",&n);
    label:
    printf("%d",n--);

    if(n )
    {
        goto label;
        printf("\n");
    }
}