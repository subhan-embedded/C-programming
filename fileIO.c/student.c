#include<stdio.h>
int main()
{
    FILE *fptr = fopen("student.txt", "w");
    char name[50];
    
    if(fptr == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }
    printf("Enter")
}