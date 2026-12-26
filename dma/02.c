#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    int sum = 0;
    int *arr = calloc(n,sizeof(int));
    printf("Enter the no of elements : ");
    scanf("%d",&n);
    printf("Enter the elements :");
    for(int i = 0;i < n;i++)
    {
       scanf("%d",(arr+i));
       sum += *(arr+i);
    }
    int avg = sum/n;
    for(int i = 0;i < n;i++)
    {
        printf("%d ",*(arr + i) - avg);
    }
}