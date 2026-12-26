#include<stdio.h>
int main()
{
    char buffer[30] = {};
    FILE *fptr = fopen("1.txt", "r");
    FILE *fptr1 = fopen("2.txt", "w");
    fread(buffer, 1, 30, fptr);
    
    fwrite(buffer, 1, 30, fptr1);
    
    
}
