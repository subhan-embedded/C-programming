#include<stdio.h>
int main()
{
    FILE *fptr;
    if((fptr = fopen("text_copy.txt","w")) == NULL)
    {
        printf("File not found\n");
        return 0;
    }
    if(ferror(fptr))
       printf("Error indicator is set -- 001\n");
    else
       printf("Error indicator is not set -- 001\n");
    char ch = fgetc(fptr);//trying to read in write mode -- error
    if(ferror(fptr))
       printf("") 
}