#include<stdio.h>
int book_ticket();
int main()
{
    auto int var = book_ticket();
    printf("%d\n",var);
    var = book_ticket();
    printf("%d\n",var);
    var = book_ticket();
    printf("%d\n",var);
    var = book_ticket();
    printf("%d\n",var);
    var = book_ticket();
    printf("%d\n",var); 
}
int book_ticket()
{
    static int ret = 0;
    ret += 1;
    return ret;
}..








































