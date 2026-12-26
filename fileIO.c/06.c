#include<stdio.h>
int main()
{
    char buffer;
    FILE *fptr1;
    fptr1 = fopen("1.txt", "r");
    FILE *fptr2;
    fptr2 = fopen("empty.txt", "w");
    if(fptr1 = NULL || fptr2 = NULL)
    {
        printf("File is not found");
        return 1;
    }
    fseek(fptr1,0,SEEK_SET);
    while(buffer = fgetc(fptr1) != '\n')
    {
       fprintf(fptr,"%c",buffer);
    }
    fprintf(fptr2,"\n");
    fprintf(fptr2,"newword");
    rename("data.txt","empty.txt");
    remove("data.txt");
    fcolse(fptr1);
    fclose(fptr2);
}
