#include <stdio.h>
#include "search.h"
#include "contact.h"

void search_contact_number(contact *contacts, int *num) {

    
    for (int i = 0; i < 100; i++) {
        if (contacts[i].number == *num) {

            printf("Contact found,): %d\n", contacts[i].number);

            return;
            }
        

                printf("Contact not found(((.\n");
    }

}

void search_contact_name(contact *contacts,  char name[16]) {


    for (int i = 0; i < 100; i++) {
        if (strcmp(contacts[i].name.name, name) == 0) {

            printf("Contact found: %s\n", contacts[i].name.name);
            return;
            
        }
    }
    printf("Contact not found.\n");
}
