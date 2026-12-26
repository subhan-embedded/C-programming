#include<stdio.h>
union u
{
   unsigned char arr[4];
   int num;
};
int main()
{
    union u endian;
    endian.num = 0x12345678;
    if(endian.arr[0] == 0x78)
    {
        printf("Little endian.\n");
    }
    else
    {
        printf("Big endian.");
    }
}