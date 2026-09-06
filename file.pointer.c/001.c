//Wap to print its contents on standard output  
#include<stdio.h>
int main()
{
    FILE *fp;
    char ch;
    fp = fopen("file.txt","r");
    if(fp == NULL)
    {
        printf("file not found");
    }
    else
    {
        while((ch = fgetc(fp)) != EOF)
        {
            printf("%c",ch);
        }
    }
    fclose(fp);
}