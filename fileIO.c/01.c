#include<stdio.h>
int main()
{
    FILE *fptr = fopen("file1.txt", "r");
    if(fptr == NULL)
    {
       printf("File is not opened\n");
       return -1;
    }
    else{
        printf("File is opened\n");
    }
    return 0;
}