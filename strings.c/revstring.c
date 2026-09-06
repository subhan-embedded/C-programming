#include<stdio.h>
#include<string.h>
char* reverse(char ptr[]);
int my_strlen(const char []);
int check_palindrome(char []);
int main()
{
    char str[100];
    printf("Enter the string : ");
    scanf("%[^\n]",str);
    printf("Before reversing the string:%s\n",str);
    reverse(str);
    printf("After reversing the string:%s\n",str);
    reverse(str);
}
char* reverse(char ptr[])
{
    int start = 0,end = my_strlen(ptr) - 1;
    while(start < end)
    {
        char temp = ptr[start];
        ptr[start] = ptr[end];
        ptr[end] = temp;
        start++;
        end--;
    }
    return ptr;
}
int check_palindrome(char * s)
{
    int start = 0,end = my_strlen(s)-1;
    while(start < end)
    {
        if(s[start] != s[end])
             return 0;
             start++;
             end--;
    }
    return 1;
}
int my_strlen(const char *s)
{
    int count = 0;
    while(s[count])
    {
        count++;
        return count;
    }   
}
