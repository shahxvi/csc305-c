#ifndef PERSON_H
#define PERSON_H

#include <stddef.h>

typedef struct {
	char name[100];
	int phoneNumber;
	char address[100];
} Person;

void initDefaultPerson(Person *p);
void initPerson(Person *p, const char name[], int phoneNumber, const char address[]);

void setName(Person *p, const char newName[]);
void setPhone(Person *p, int newPhoneNum);
void setAddress(Person *p, const char newAddress[]);

char* getName(Person *p);
int getPhone(Person *p);
char* getAddress(Person *p);

void printPerson(Person *p, char buffer[], size_t bufferSize);

#endif
