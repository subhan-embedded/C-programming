/*#include<stdio.h>
int main()
{
    static int i = 5;
    if(--i)
    {
        main();

    }
    printf("i %d\n",i);
    return 0;
}*/
#include<sdio.h>
int x;
int foo()
{
    printf("x %d\n", x);
    return ++x;
}
int main()
{
    
}