#include <stdio.h>
#include "contact.h"
#include "file.h"
#include "colors.h"

#include <unistd.h>
#include <limits.h>


int main(void)
{
    int choice;
    AddressBook addressBook;

    initialize(&addressBook);

    do
    {
        printf("\n");
        printf("=================================\n");
        printf("Address Book Menu:\n");
        printf("=================================\n");

        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
        printf("6. Exit\n");
        printf("=================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            continue;
        }

        switch (choice)
        {
            case 1:
                createContact(&addressBook);
                break;

            case 2:
                searchContact(&addressBook);
                break;

            case 3:
                editContact(&addressBook);
                break;

            case 4:
                deleteContact(&addressBook);
                break;

            case 5:
                listContacts(&addressBook, 0);
                break;

            case 6:
                printf("Saving and Exiting...\n");
                saveContactsToFile(&addressBook);
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}

