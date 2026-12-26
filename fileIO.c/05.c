#include<stdio.h>
int main()
{
    char buffer[30] = {};
    FILE *fptr = fopen("file2.txt", "r");
    if(fptr == NULL)
    {
        printf("File is not opened\n");
    }
    else
    {
        printf("File is opened\n");
        if(fread(buffer, 1, 5,fptr) == 0)
        {
            printf("did not read the data");
            return -1;
        }
        for(int i = 0; i < 5; i++)
        printf("%d ",buffer[i]);
    }

}