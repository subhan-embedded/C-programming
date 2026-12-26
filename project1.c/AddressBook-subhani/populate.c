
#include <stdio.h>
#include "contact.h"
#include "file.h"

void initialize(AddressBook *addressBook)
{
    addressBook->contactCount = 0;

    loadContactsFromFile(addressBook);
}

