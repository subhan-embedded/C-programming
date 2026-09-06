#include<stdio.h>
void my_scan(int [],int);
void my_print(int [],int);
void sum_avg(int [],int);
int main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int arr[size],i;
    my_scan(arr,size);
    my_print(arr,size);
    sum_avg(arr,size);
}

void my_scan(int ptr[],int size)
{
    int i;
    for(i = 0;i < size;i++)
    {
        scanf("%d",&ptr[i]);
    }
}
void my_print(int ptr[],int size)
{
    int i;
    for(i = 0;i < size;i++)
    {
        printf("%d\t",ptr[i]);
        printf("\n");
    }
}
void sum_avg(int ptr[],int size)
{
    int i,sum = 0;
    float avg;
    for(i = 0;i < size;i++)
    {
        sum += ptr[i];

    }
    avg = (float)sum / size;
    printf("The sum is: %d\n",sum);
    printf("The average is: %.2f",avg);
}
