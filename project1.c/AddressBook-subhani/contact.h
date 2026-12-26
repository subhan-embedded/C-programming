#ifndef CONTACT_H
#define CONTACT_H

#define MAX_CONTACTS 100

typedef struct
{
    char name[50];
    char phone[20];
    char email[50];
} Contact;

typedef struct
{
    Contact contacts[MAX_CONTACTS];
    int contactCount;
} AddressBook;

void createContact(AddressBook *addressBook);
void searchContact(AddressBook *addressBook);
void editContact(AddressBook *addressBook);
void deleteContact(AddressBook *addressBook);
void listContacts(AddressBook *addressBook, int sortCriteria);

void initialize(AddressBook *addressBook);

void saveContactsToFile(AddressBook *addressBook);
void loadContactsFromFile(AddressBook *addressBook);

int validate_name(char *name);
int name_present(AddressBook *addressBook, char *name);

int validate_phone(char *phone);
int phone_present(AddressBook *addressBook, char *phone);

int validate_email(char *email);
int email_present(AddressBook *addressBook, char *email);

int SearchName(AddressBook *addressBook, char name[]);
int SearchPhone(AddressBook *addressBook, char phone[]);
int SearchEmail(AddressBook *addressBook, char email[]);

#endif

