#include<stdio.h>
int main()
{
    int x = 0x12345687;
    char *ptr1 = (char *)&x;
    if(*ptr1 == (char)0x87)
    printf("Little Endian\n");
    else
        printf("Big Endian\n");
    
}
