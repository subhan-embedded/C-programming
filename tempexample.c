/*#include <stdio.h>

int getword(char str[])
{
    int count = 0;
    int len = 0;
    while(str[count] != '\0' && str[count] != ' ')
    {
        count++;
        len++;
    }
    str[len] = '\0';
    return len;
}

int main()
{
        int len = 0;
	    char str[100];

		printf("Enter the string : ");
		scanf(" %[^\n]", str);

		len = getword(str);

        printf("You entered %s and the length is %d\n", str, len);
}*/
#include <stdio.h>

void replace_blank(char *str)
{
    char *src = str;
    char *dest = str;
    while(*src != '\0')
    {
        if(*src == ' ' || *src == '\t')
        {
            *dest++ = ' ';
            while(*src == ' ' || *src == '\t')
            {
                src++;
            }
        }
        else
        {
            *dest++ = *src++;
        }
    }
    if(dest > str && *(dest - 1) == ' ')
    {
        dest--;
    }
    *dest= '\0';
}

int main()
{
    char str[200];
    
    printf("Enter the string with more spaces in between two words\n");
    scanf("%[^\n]", str);
    
    replace_blank(str);
    
    printf("%s\n", str);
    return 0;
}