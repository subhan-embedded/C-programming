#include<stdio.h>
#define SET_NTH_BIT(num,N) (num >> N ) &1
int main()
{
    int num, N;
    printf("Enter num and N value : ");
    scanf("%d %d", &num, &N);
    printf("%d\n", SET_NTH_BIT(num,N));
    return 0;
}