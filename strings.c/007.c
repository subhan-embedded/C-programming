#include<stdio.h>
#include<string.h>
int main()
{
    char *str = "hello";
    printf("%s\n",str);
    //str[1]='E'; trying to modify the code segment
    str = "wednesday";
    printf("%s\n",str);
    //scanf("%s",str); trying to store your scanned string in the code segmentation
    //strcpy(str,"virat"); trying to copy in the code segment
}