#ifndef CONTACT_H
#define CONTACT_H

typedef enum {
    FRIEND, FAMILY, COLLEAGUE, OTHER
} Relation;

typedef struct {
    int day, month, year;
} Date;

typedef struct {
    char name[16];
    char surname[16];
} Name;

typedef struct {
    int number;  // uniquee !!!
    Name name;
    char email[36]; // also unique!!
    char company[36];
    Date added; 
    Relation relation;
    

} contact; 

#endif