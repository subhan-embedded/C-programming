#include<stdio.h>
int main()
{
    FILE *fptr = fopen("newfile.txt","w+");
    if(fptr == NULL)
    {
      fprintf(stderr,"File not found\n");
      return 0;
    }
    char ch = '+' , oper[] = "is",ch1,oper1[5];
    int a = 4,a1;
    float f = 234.55, f1;
    double d = 34567.32,d1;
    int ret = fprintf(fptr,"%d %c %f %s %lf",a,ch,f,oper,d);
    printf("fscanf -- returned -- %d\n",ret);
    rewind(fptr);
    int ret1 = fscanf(fptr,"%d %c %f %s %lf",&a1,&ch1,&f1,oper1,&d1);
    printf("fscanf -- returned -- %d\n",ret1);
    printf("Scanned from file - %d %c %f %s %lf\n",a1,ch1,f1,oper1,d1);
}