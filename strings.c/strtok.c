#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char str[100];
    char *token;
    char delim[] = ";:#&%$!";
    printf("Enter the string : ");
    scanf("%[^\n]", str);
    token = strtok(str, delim); 
    while(token != NULL)
    {
        printf("%s\n", token);
        token = strtok(NULL, delim);
    }
    return 0;

}