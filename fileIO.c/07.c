#include<stdio.h>
int main()
{
    char buffer[100] = {};
    FILE *fptr = fopen("1.txt", "r");
    fseek(fptr, 74, SEEK_SET);

    fread(buffer, 1, 5, fptr);
    printf("%s",buffer);

    fseek(fptr, 69, SEEK_SET);
    fread(buffer, 1, 4, fptr);
    printf("%s\n",buffer);

    fseek(fptr, 24, SEEK_SET);
    fread(buffer, 1, 4, fptr);
    printf("%s\n",buffer);

    printf("File offset : %ld\n", ftell(fptr));
    
   
    
    
    fclose(fptr);
    return 0;
}