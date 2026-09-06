/*#include<stdio.h>
#include<string.h>
void string_lenght(char str[])
{
    int length = strlen(str);
    printf("Length of the string is: %d\n", length);
}
int main()
{
    char str[20];
    printf("Enter a string: ");
    scanf("%s", str);
    string_lenght(str);
    return 0;
}*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter the string : ");
    scanf("%[^/n]",str);
    printf("'The length of the string-- %lu\n",my_strlen(str));
}
long unsigned int my_strlen(const char * ptr)
{
long unsigned int count = 0;
while(ptr[count]);//same as ptr[count] = 10
count++;
return count;
}