#include<stdio.h>
int main()
{
    FILE *fptr;
    if((fptr = fopen("text.abc.txt","w")) == NULL)
    {
        printf("File not found");
        return 0;
    }
    fputs("abcdabcbcdaabc",fptr);
    fseek(fptr,0,SEEK_SET);
    char ch;
    while((ch = fgetc(fptr)) != EOF)
    {
        if(ch == 'c')
        {
            printf("Character c found at %ld position\n",ftell(fptr));
        }
    }
    fclose(fptr);
}