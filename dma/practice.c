#include<stdio.h>
#include<stdlib.h>
void add_element(int *ptr)
{
  int choice;
  while(1)
  {
    printf("1. Char\n");
    printf("2. Short\n");
    printf("3. int\n");
    printf("4. float\n");
    printf("5. double\n");
    printf("6. Exit\n");

    printf("Enter your choice : \n");
    scanf("%d",&choice);

    switch(choice)
    {
      case 1:
            
    }
  }
}
int main()
{
  //malloc
  int choice;
  int char_flag1;
  int char_flag2;
  int short_flag;
  int int_flag;
  int float_flag;
  int double_flag;
  
    void *ptr = malloc(8);
    while(1)
    {
      printf("1. Add element\n");
      printf("2. Display element\n");
      printf("3. Remove element\n");
      printf("4. Exit\n");

      printf("Enter your choice : ");
      scanf("%d",&choice);

      switch(choice)
      {
        case 1: 
              
      }
    }


    

    
}