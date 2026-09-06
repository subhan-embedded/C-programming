#include<stdio.h>
int check_prime(int num)
{
    int i;
    for(i = 2;i * i <= num;i++)
    {
        if(num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int num,count = 0,i;
    printf("Enter the number: ");
    scanf("%d",&num);
    if(num == 0 || num == 1)
    {
        printf("Neither prime nor compositer\n");
        return 0;
    }
    if(check_prime(num))
    printf("prime\n");
    else
    printf("composite\n");

}