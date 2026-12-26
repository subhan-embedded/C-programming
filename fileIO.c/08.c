#include<stdio.h>
int main()
{
    FILE *fptr = fopen("1.txt", "r");
    int num = 45;
    float fnum = 3.6543;
    char ch =  'S';
    char str[20] = "Good morning";
    fprintf(fptr, "%d %f %c %s",num ,fnum,ch,str);
    fclose(fptr);
    return 0;
}