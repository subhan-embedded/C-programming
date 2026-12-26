#include<stdio.h>
int main()
{
    char buffer[30] = {};
    FILE *fptr = fopen("file1.txt", "r");
    if(fptr == NULL)
    {
        printf("File is not opened\n");
        return -1;
    }
    if(fread(buffer, 1, 34, fptr) == 0)
    {
        printf("Did not read the data\n");
        return -1;
    }
    printf("%s\n", buffer);
    return 0;
}