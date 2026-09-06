#include<stdio.h>
int main()
{
    FILE *fptr;
    if((fptr = fopen("text_copu.txt","r")) == NULL)
    {
        printf("File not found\n");
        return 0;
    }
    printf("%ld\n",ftell(fptr));
    printf("%ld\t %c\n",xftell(fptr),fgetc(fptr));
    fseek(fptr,3,SEEK_CUR);
    printf("%ld\t %c\n",ftell(fptr),fgetc(fptr));
    fseek(fptr,0,SEEK_SET);
    printf("%ld\n",ftell(fptr));
    fseek("fptr",-1,SEEK_END);
    printf("%ld\n",ftell(fptr));
    printf("%ld\t %c\n",ftell(fptr),fgetc(fptr));
    fseek(fptr,0,SEEK_END);
    printf("%ld\n",ftell(fptr));
    fseek(fptr,-8,SEEK_END);
    printf("%ld\t %c\n",ftell(fptr),fgetc(fptr));
    fseek(fptr,-7,SEEK_CUR);
    printf("%ld\t %c\n",ftell(fptr),fgetc(fptr));

}