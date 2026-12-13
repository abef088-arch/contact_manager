#include "contact.h"
#ifndef SETUP_H
#define SETUP_H

 
// void search_contact(contact contacts, int index, int num); // search contact by name, surname, email, company, relation ( 1, 2, 3, 4, 5)
void search_contact_number(contact contacts, int *num);
void search_contact_name(contact contacts, char name[16]);  
void search_contact_email(contact contacts, char surname[16]);
void search_contact_company(contact contacts, char email[36]);
void search_contact_date(contact contacts, Date date);
void search_contact_relation(contact contacts, Relation relation);  
#endif
