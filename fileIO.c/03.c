#include<stdio.h>
int main()
{
    char buffer[30] = "Welcome to Dubai";
    FILE *fptr = fopen("file2.txt", "a");
    if(fptr == NULL)
    {
        printf("File is not opened\n");
        return -1;
    }
    int ret = fwrite(buffer, 1, 30, fptr);
    if(ret == 0)
    {
        printf("Did not write the data\n");
        return -1;
    }
    return 0;
    
}