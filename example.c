/*#include<stdio.h>
int main()
{
    int arr1[5] = {1,2,3,4,5};
    int arr2[5] = {6,7,8,9,10};
    int sum = 0;
    for(int i = 0;i < 5;i++)
    {
        sum = arr1[i] + arr2[i];
    
    printf("%d + %d = %d\n",arr1[i],arr2[i],sum);//only sum = 55 remove the arrays in output
    }
    return 0;
}*/
/*
#include<stdio.h>
int main()
{
    int arr1[5] = {1,2,3,4,5};//for copy one array to another
    int arr2[5];
    for(int i = 0;i < 5;i++)
    {
      arr2[i] = arr1[i];
    }
    for(int i = 0;i < 5;i++)
    {
        printf("%d ",arr2[i]);
    }
     
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int arr1[5] = {1,2,3,4,5};
    for(int i = 0;i < 5;i++)
    {
        if(arr1[i] % 2)
        {
            printf("It is odd %d \n",arr1[i]);
            printf("\n");
        }

        else
        {
            printf("It is even %d \n",arr1[i]);
            printf("\n");
        }
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    for(int i = 2; i <= 100 ; i =i + 2)
    {
        printf("%d ",i);
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    char str1[100],str2[100];
    int i,flag = 0;
    printf("Enter the string1 : ");
    scanf("%[^\n]", str1);
    printf("Enter the string2 : ");
    scanf(" %[^\n]", str2);
    for(i = 0;str1[i] != '\0' || str2[i] != '\0';i++)
    {
    if(str1[i] != str2[i])
    {
        flag = 1;
        break;
    }
    }
if(flag == 0)
{
    printf("Entered Strings are equal");
}
else
{
    printf("Entered Strings are not equal");
}
*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter the string : ");
    scanf("%[^\n]", str);
    
}