#include<stdio.h>
int main()
{
    int arr[5] = {10,20,30,40,50};
    int *ptr = arr;
    printf("%d %d %d",*ptr,(*ptr)++,*ptr++);
}
/*char str[30], str1[11], str2[30];
    int res;
    if(addressBook->contactCount >= 100)
    {
        printf("Address book is full\n");
        return;
    }
    do
    {
        printf("Enter the name : ");
        scanf(" %[^\n]",str);
        
        res = validate_name(str);
    } while(res == 0);
    strcpy(addressBook->contacts[addressBook->contactCount].name, str);
    do
    {
    
        printf("Enter the phone : ");
        scanf("%s", str1);

        res = validate_phone(str1);
        
    } while (res == 0);
    strcpy(addressBook->contacts[addressBook->contactCount].phone, str1);
      
    do{
        printf(" please Enter the email : ");
        scanf("%s", str2);
        res = validate_email(str2);
    }
    while(res == 0);
    {
        strcpy(addressBook->contacts[addressBook->contactCount].email, str2);

        addressBook->contactCount++;
    }*/