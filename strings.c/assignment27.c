#include <stdio.h>
#include <string.h>

char *my_strtok(char str[], const char delim[])
{
    static char *temp;
    static int i = 0;
    if(temp == NULL)
    {
        temp = str;
    }
    int count = 0;
    int j;
    int k;
    for(; temp[i] != 0;i++)
    {
       count++;
       for(j = 0;delim[j] != 0;j++)
        {
            if(temp[i] == delim[j])
            {
                temp[i] = '\0';
                k = i - count + 1;
                i++;
                return temp + k;
            }
        }
    }
}

int main()
{
    char str[50], delim[50];
    
    printf("Enter the string  : ");
    scanf("%s", str);
    
    printf("Enter the delimeter : ");
    scanf("\n%s", delim);
    
    char *token = my_strtok(str, delim);
    printf("Tokens :\n");
    
    while (token)
    {
        printf("%s\n", token);
        token = my_strtok(NULL, delim);
    }
}