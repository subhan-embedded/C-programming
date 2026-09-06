#include<stdio.h>
int main()
{
    FILE *fp;
    if((fp = fopen("text_copy.txt","r")) == NULL)
    {
        printf("File not found\n");
        return 0;
    }
    printf("%ld\n",ftell(fp));
    char ch;
    while((ch = fgetc(fp)) != EOF);
    {
        printf("Ftell -- %ld   -- %c\n",ftell(fp),ch);
    }
   printf("%ld\n",ftell(fp));
}