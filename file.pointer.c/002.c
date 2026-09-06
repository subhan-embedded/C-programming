#include<stdio.h>
int main()
{
    FILE *fptr;
    if((fptr = fopen("text.txt","w+")) == NULL)
    {
        printf("File not found");
        return 0;
    }
    fputs("hello! today is monday",fptr);
    rewind(fptr);
    char ch;
    while((ch = fgetc(fptr)) != EOF)
        fputc(ch,stdout);
        fclose(fptr);
}
//sudo apt install gdb