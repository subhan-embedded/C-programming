#include<stdio.h>
#include<string.h>
int main()
{
    char str[100],del[10];
    printf("Enter the string : ");
    scanf("%[^\n]",str);
    printf("Enter the delimeters : ");
    scanf(" %s",del);
    int len = strlen(str);
    char * ret = strtok(str,del);
    if(ret == NULL)
      printf("Tokens not found\n");
    else
      printf("%s\n",ret);
    while((ret = strtok(NULL,del)))//same as while ((ret = strtok(NULL,del))!=NULL)
    {
        printf("%s\n",ret);
    }
    int i;
    for(i = 0;i < len;i++)
    {
        printf("%d ---- %c\n",str[i],str[i]);
    }
}