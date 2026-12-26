#include<stdio.h>
 struct S
 {
    char flag1 : 4;
    char flag2 : 4;
 };
 int main()
 {
    struct S nibble;
    nibble.flag1 = 0x0A;
    nibble.flag2 = 0x0B;
    printf("%zu\n",sizeof(nibble));
 }