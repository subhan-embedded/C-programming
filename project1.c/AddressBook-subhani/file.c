
#include <stdio.h>
#include <string.h>
#include "file.h"
#include "contact.h"

void saveContactsToFile(AddressBook *addressBook)
{
    FILE *ptr = fopen("contacts.txt", "w");

    if (ptr == NULL)
    {
        perror("Error opening contacts.txt");
        return;
    }

    for (int i = 0; i < addressBook->contactCount; i++)
    {
        fprintf(ptr, "%s,%s,%s\n",
                addressBook->contacts[i].name,
                addressBook->contacts[i].phone,
                addressBook->contacts[i].email);
    }

    if (fclose(ptr) == 0)
        printf("\033[1;32m[SUCCESS] Contacts saved to file!\033[0m\n");
    else
        perror("Error closing contacts.txt");
}
void loadContactsFromFile(AddressBook *addressBook)
{
    FILE *ptr = fopen("contacts.txt", "r");

    if (ptr == NULL)
    {
        addressBook->contactCount = 0;
        return;
    }

    addressBook->contactCount = 0;

    while (addressBook->contactCount < MAX_CONTACTS)
    {
        Contact temp = {0};

        int result = fscanf(ptr,
                            " %49[^,],%19[^,],%49[^\r\n]",
                            temp.name,
                            temp.phone,
                            temp.email);

        if (result != 3)
        {
            break;
        }

        /* Remove any carriage return or newline characters. */
        temp.name[strcspn(temp.name, "\r\n")] = '\0';
        temp.phone[strcspn(temp.phone, "\r\n")] = '\0';
        temp.email[strcspn(temp.email, "\r\n")] = '\0';

        addressBook->contacts[addressBook->contactCount] = temp;
        addressBook->contactCount++;
    }

    fclose(ptr);
}
