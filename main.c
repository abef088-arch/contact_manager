#include <stdio.h>
#include "search.h"
#include "delete_cont.h"
#include "contact.h"

contact contacts[101]; // Array to store contacts

int main(void) {
    int i=100;
    int request;

    FILE *file = fopen("contacts.txt", "r");

    if (file == NULL) {
        printf("Error while opening file...\n");
        return 1;
    }

    for (int i = 0; i < 100; i++) {
    
        scanf("%d", &contacts[i].number);
        scanf("%s", contacts[i].name.name);
        scanf("%s", contacts[i].name.surname);
        scanf("%s", contacts[i].email);
        scanf("%s", contacts[i].company);
        scanf("%d", &contacts[i].added.day);
        scanf("%d", &contacts[i].added.month);
        scanf("%d", &contacts[i].added.year);
        scanf("%d", &contacts[i].relation);
    };
    printf("How you doin mate, what do you want to do today with your contacts, huh?\nPlease, Enter: 1 for searching, 2 for adding, 3 for deleting, 4 for editing, 5 for exit ");
    scanf("%d", &request);

    if (request == 1) {
        int num;
        printf("In Which criteria you want to search?\n Please Enter: 1 for searching by number, 2 for searching by name, 3 for searching by email, 4 for searching by company, 5 for searching by date, 6 for searching by relation ");
        scanf("%d", &num);

        if (num == 1) {
            printf("Please, Enter the number of contact you want to search: ");
            scanf("%d", &num);
            search_contact_number(contacts, &num);
        }

        if (num == 2) {
            char name[16];
            printf("Please, Enter the name of contact you want to search: ");
            scanf("%s", name);
            search_contact_name(contacts, name);
        }

        if (num == 3) {
            char email[36];
            printf("Please, Enter the email of contact you want to search: ");
            scanf("%s", email);
            search_contact_email(contacts, email);
        }

        if (num == 4) {
            char company[36];
            printf("Please, Enter the company of contact you want to search: ");
            scanf("%s", company);
            search_contact_company(contacts, company);
        }

        if (num == 5) {
            Date date;
            printf("Please, Enter the date of contact you want to search (day month year): ");
            scanf("%d %d %d", &date.day, &date.month, &date.year);
            search_contact_date(contacts, date);
        }

        if (num == 6) {
            Relation relation;
            printf("Please, Enter the relation of contact you want to search (0 for FRIEND, 1 for FAMILY, 2 for COLLEAGUE, 3 for OTHER): ");
            scanf("%d", &relation);
            search_contact_relation(contacts, relation);
        }
    }
    fclose(file);
    return 0;
}