#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include <ctype.h>
#include "colors.h"


/* Common table format used by list and search functions. */

static void printContactTableHeader(void)
{
    printf("+------+----------------------+-----------------+-------------------------------------+\n");
    printf("| %-4s | %-20s | %-15s | %-35s |\n", "S.No", "Name", "Phone", "Email");
    printf("+------+----------------------+-----------------+-------------------------------------+\n");
}

static void printContactTableRow(int serialNo, Contact *contact)
{
    printf("| %-4d | %-20.20s | %-15.15s | %-35.35s |\n",
           serialNo, contact->name, contact->phone, contact->email);
}

static void printContactTableFooter(void)
{
    printf("+------+----------------------+-----------------+-------------------------------------+\n");
}

void listContacts(AddressBook *addressBook, int sortCriteria)
{
    (void)sortCriteria;

    printf("\nContact Count: %d\n", addressBook->contactCount);

    printf("+------+----------------------+-----------------+-------------------------------------+\n");
    printf("| S.No | Name                 | Phone           | Email                               |\n");
    printf("+------+----------------------+-----------------+-------------------------------------+\n");

    for (int i = 0; i < addressBook->contactCount; i++)
    {
        printf("| %-4d | %-20.20s | %-15.15s | %-35.35s |\n",
               i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);
    }

    printf("+------+----------------------+-----------------+-------------------------------------+\n");
}





void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}

int validate_name(char *name)
{
    if(name[0] == '\0')
    return 0;
    
    for(int i = 0; name[i] != '\0'; i++)
    {
        if(!isalpha((unsigned char)name[i]) && name[i] != ' ')
        return 0;
    }
    return 1;
}

int name_present(AddressBook *addressBook, char *name)
{
    //write logic for valid name or invalid name
    for(int i = 0;i < addressBook->contactCount;i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            return 1; // Name is present
        }
    }
    
    return 0; // Name is not present
}

int phone_present(AddressBook *addressBook, char *phone)
{
    for(int i = 0;i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].phone, phone) == 0)
        {
            return 1;
        }
    }
    return 0;
    
}

int validate_phone(char *phone)
{
    int i = 0;
    if(phone[0] == '\0')
    return 0;

    for( i = 0;phone[i] != '\0';i++)
    {
        if(!isdigit((unsigned char)phone[i]))
            return 0;
        
        return 1;
    }
    if(i != 10)
    return 0;

    return 1;
}

int validate_email(char *email)

{
    int len = strlen(email);
    int at = -1;
    int dot = -1;
    int at_count = 0;

    // Check empty email
    if(len == 0)
        return 0;

    // Check spaces and find @
    for(int i = 0; i < len; i++)
    {
        if(isspace((unsigned char)email[i]))
            return 0;

        if(email[i] == '@')
        {
            at = i;
            at_count++;
        }
    }

    // Only one @ is allowed
    if(at_count != 1)
        return 0;

    // @ cannot be the first or last character
    if(at == 0 || at == len - 1)
        return 0;

    // Find a dot after @
    for(int i = at + 1; i < len; i++)
    {
        if(email[i] == '.')
        {
            dot = i;
            break;
        }
    }

    if(dot == -1)
        return 0;

    if(dot == at + 1)
        return 0;

    // Dot cannot be the last character
    if(dot == len - 1)
        return 0;

    // Email cant start or end with a dot
    if(email[0] == '.' || email[len - 1] == '.')
        return 0;

    // Consecutive dots are not allowed
    for(int i = 0; i < len - 1; i++)
    {
        if(email[i] == '.' && email[i + 1] == '.')
            return 0;
    }

    // Check domain labels for invalid hyphens
    for(int i = at + 1; i < len; i++)
    {
        if(email[i] == '.')
        {
            if(email[i - 1] == '-')
                return 0;

            if(email[i + 1] == '-')
                return 0;
        }
    }

    // Check that the final domain label contains only letters
    // and has at least two characters.
    int last_dot = -1;

    for(int i = at + 1; i < len; i++)
    {
        if(email[i] == '.')
            last_dot = i;
    }

    if(last_dot == -1 || len - last_dot - 1 < 2)
        return 0;

    for(int i = last_dot + 1; i < len; i++)
    {
        if(!isalpha((unsigned char)email[i]))
            return 0;
    }

    return 1;
}

int email_present(AddressBook *addressBook, char *email)
{
    for(int i = 0;i < addressBook->contactCount;i++)
    {
        if(strcmp(addressBook->contacts[i].email, email) == 0)
        {
            return 1;
        }
    }
    return 0;
}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */

    Contact temp;

    if(addressBook->contactCount >= 100)
    {
        printf(YELLOW "[WARNING] Address book is full!\n" RESET);
        return;
    }

    printf("Create the contact : \n");

    printf("Enter the name : ");
    scanf(" %49[^\n]", temp.name);

    if(validate_name(temp.name) == 0)
    {
        printf(RED "[ERROR] Invalid Name!\n" RESET);
        return;
    }

    if(name_present(addressBook, temp.name))
    {
        printf(YELLOW "[WARNING] Name already exists!\n" RESET);
        return;
    }

    printf("Enter the phone number : ");
    scanf("%19s", temp.phone);

    if(validate_phone(temp.phone) == 0)
    {
        printf(RED "[ERROR] Invalid phone number!\n" RESET);
        return;
    }
    
    if(phone_present(addressBook, temp.phone))
    {
        printf(YELLOW "[WARNING] Phone number already exists!\n" RESET);
        return;
    }

    printf("Enter the email : ");
    scanf("%49s", temp.email);

    if(validate_email(temp.email) == 0)
    {
        printf(RED "[ERROR] Invalid Email!\n" RESET);
        return;
    }

    if(email_present(addressBook, temp.email))
    {
        printf(YELLOW "[WARNING] Email already exists!\n" RESET);
        return;
    }
    addressBook->contacts[addressBook->contactCount] = temp;
    addressBook->contactCount++;

    printf(GREEN "[SUCCESS] Contact added successfully!\n" RESET);
    
}

int SearchName(AddressBook *addressBook, char name[])
{
    int found = 0;
    int headerPrinted = 0;

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcasestr(addressBook->contacts[i].name, name) != NULL)
        {
            if(!headerPrinted)
            {
                printContactTableHeader();
                headerPrinted = 1;
            }

            printContactTableRow(i + 1, &addressBook->contacts[i]);
            found = 1;
        }
    }

    if(headerPrinted)
        printContactTableFooter();

    return found;
}

int SearchPhone(AddressBook *addressBook, char phone[])
{
    int found = 0;
    int headerPrinted = 0;

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strstr(addressBook->contacts[i].phone, phone) != NULL)
        {
            if(!headerPrinted)
            {
                printContactTableHeader();
                headerPrinted = 1;
            }

            printContactTableRow(i + 1, &addressBook->contacts[i]);
            found = 1;
        }
    }

    if(headerPrinted)
        printContactTableFooter();

    return found;
}

int SearchEmail(AddressBook *addressBook, char email[])
{
    int found = 0;
    int headerPrinted = 0;

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcasestr(addressBook->contacts[i].email, email) != NULL)
        {
            if(!headerPrinted)
            {
                printContactTableHeader();
                headerPrinted = 1;
            }

            printContactTableRow(i + 1, &addressBook->contacts[i]);
            found = 1;
        }
    }

    if(headerPrinted)
        printContactTableFooter();

    return found;
}

void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
    int choice;
    int found = 0;
    char search[50];

    printf("\nSearch Contact : \n");
    printf("---------------------------------------\n");
    printf("1. Search by Name : \n");
    printf("2. Search by Phone number : \n");
    printf("3. Search by Email : \n");
    printf("---------------------------------------\n");

    printf("Enter your Choice : \n");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter the name : \n");
            scanf(" %49[^\n]", search);
            
            found = SearchName(addressBook, search);
            break;
        case 2:
            printf("Enter the phone number : \n");
            scanf("%49s", search);

            found = SearchPhone(addressBook, search);
            break;
        case 3:
            printf("Enter the email : \n");
            scanf("%49[^\n]", search);

            found = SearchEmail(addressBook, search);
            break;

        default:
            printf(YELLOW "[WARNING] Invalid choice!\n" RESET);
            return;
    }

    if(found == 0)
    {
    printf(YELLOW "[WARNING] Contact not found!\n" RESET);
    }
}

void editContact(AddressBook *addressBook)
{

    char editName[50];
    char editPhone[20];
    char editEmail[50];

    int count = 0, serial;

    while (1)
    {
        printf("\nEnter the contact name to edit: ");
        scanf(" %[^\n]", editName);

        int found = 0;
        count = 0;

        printf("\n--------------------------------------------------------------------------\n");
        printf("%-8s %-20s %-18s %-30s\n",
               "S.No.", "Name", "Phone", "Email");
        printf("--------------------------------------------------------------------------\n");

        for (int i = 0; i < addressBook->contactCount; i++)
        {
            if (strcasestr(addressBook->contacts[i].name, editName) != NULL)
            {
                found = 1;
                count++;

                printf("%-8d %-20s %-18s %-30s\n",
                       count,
                       addressBook->contacts[i].name,
                       addressBook->contacts[i].phone,
                       addressBook->contacts[i].email);
            }
        }

        printf("--------------------------------------------------------------------------\n");

        if (found == 0)
        {
            printf(YELLOW "[WARNING] Contact not found!\n" RESET);
            continue;
        }

        printf("Enter the serial number of the contact to edit: ");
        scanf("%d", &serial);

        if (serial < 1 || serial > count)
        {
            printf(YELLOW "[WARNING] Invalid serial number!\n" RESET);
            continue;
        }

        count = 0;
        int i;

        for (i = 0; i < addressBook->contactCount; i++)
        {
            if (strcasestr(addressBook->contacts[i].name, editName) != NULL)
            {
                count++;

                if (serial == count)
                {
                    break;
                }
            }
        }

        printf("\n--------------------------------------------------------------------------\n");
        printf("%-8s %-20s %-18s %-30s\n",
               "S.No.", "Name", "Phone", "Email");
        printf("--------------------------------------------------------------------------\n");

        printf("%-8d %-20s %-18s %-30s\n",
               i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);

        printf("--------------------------------------------------------------------------\n");

        int choice;

        printf("\n1. Name\n");
        printf("2. Phone\n");
        printf("3. Email\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter new name: ");
                scanf(" %[^\n]", editName);

                if (!validate_name(editName))
                {
                    printf(RED "[ERROR] Invalid name!\n" RESET);
                    return;
                }

                if (name_present(addressBook, editName))
                {
                    printf(YELLOW "[WARNING] Name already exists!\n" RESET);
                    return;
                }

                strcpy(addressBook->contacts[i].name, editName);

                printf("\n--------------------------------------------------------------------------\n");
                printf(GREEN "[SUCCESS] Name updated successfully!\n" RESET);
                printf("--------------------------------------------------------------------------\n");
                return;

            case 2:
                printf("Enter new phone number: ");
                scanf("%19s", editPhone);

                if (!validate_phone(editPhone))
                {
                    printf(YELLOW "[WARNING] Invalid phone number!\n" RESET);
                    return;
                }

                if (phone_present(addressBook, editPhone))
                {
                    printf(YELLOW "[WARNING] Phone number already exists!\n" RESET);
                    return;
                }

                strcpy(addressBook->contacts[i].phone, editPhone);

                printf("\n--------------------------------------------------------------------------\n");
                printf(GREEN "[SUCCESS] Phone number updated successfully!\n" RESET);
                printf("--------------------------------------------------------------------------\n");
                return;

            case 3:
                printf("Enter new email: ");
                scanf("%49s", editEmail);

                if (!validate_email(editEmail))
                {
                    printf(YELLOW "[WARNING] Invalid email!\n" RESET);
                    return;
                }

                if (email_present(addressBook, editEmail))
                {
                    printf(YELLOW "[WARNING] Email already exists!\n" RESET);
                    return;
                }

                strcpy(addressBook->contacts[i].email, editEmail);

                printf("\n--------------------------------------------------------------------------\n");
                printf(GREEN "[SUCCESS] Email updated successfully!\n" RESET);
                printf("--------------------------------------------------------------------------\n");
                return;

            default:
                printf(YELLOW "[WARNING] Invalid choice!\n" RESET);
                return;
        }
    }
}




void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
    int found = 0;
    char deleteName[30];

    printf("Enter the name to Delete : \n");
    scanf(" %49[^\n]", deleteName);

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcasecmp(addressBook->contacts[i].name, deleteName) == 0)
        {
            found = 1;
            for(int j = i;j < addressBook->contactCount; j++)
            {
                addressBook->contacts[j] = addressBook->contacts[j + 1];
            }
            addressBook->contactCount--;
            printf(GREEN "[SUCCESS] Contact deleted successfully!\n" RESET);
        }
        if(found == 1)
        {
          break;
        }
    }

    if(found == 0)
    {
        printf(YELLOW "\n[WARNING] Contact not found!" RESET);
    }

   
}
