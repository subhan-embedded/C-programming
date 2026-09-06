#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character : ");
    scanf("%c",&ch);
        if (ch  >= 'a' && ch <= 'z)
            printf("Its lower case alphabet");
        
        else if (ch >=' A' && ch <= 'Z'){
            printf("Its upper case alphabet");
        }
        else if (ch >= '0' && ch <= '9')
            printf("Its a digit");
        else
            printf("Its a special character");

      
}