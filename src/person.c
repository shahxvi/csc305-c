#include "person.h"
#include <string.h>
#include <stdio.h>

void initDefaultPerson(Person *p) {
    if (p == NULL) return;
    strcpy(p->name, "");
    p->phoneNumber = 0;
    strcpy(p->address, "");
}

void initPerson(Person *p, const char name[], int phoneNumber, const char address[]) {
    if (p == NULL) return;
    snprintf(p->name, sizeof(p->name), "%s", name);
    p->phoneNumber = phoneNumber;
    snprintf(p->address, sizeof(p->address), "%s", address);
}

// Mutators
void setName(Person *p, const char newName[]) {
	if (p == NULL) return;
	snprintf(p->name, sizeof(p->name), "%s", newName);
}

void setPhone(Person *p, int newPhoneNum) {
	if (p == NULL) return;
	p->phoneNumber = newPhoneNum;
}

void setAddress(Person *p, const char newAddress[]) {
	if (p == NULL) return;
	snprintf(p->address, sizeof(p->address), "%s", newAddress);
}

// Accesors
char* getName(Person *p) {
	return p->name;
}

int getPhone(Person *p) {
	return p->phoneNumber;
}

char* getAddress(Person *p) {
	return p->address;
}

// Printer
void printPerson(Person *p, char buffer[], size_t bufferSize) {
    if (p == NULL || buffer == NULL || bufferSize == 0) return;
    snprintf(buffer, bufferSize,
            "Name\t: %s\nPhone\t: %d\nAddress\t: %s",
            p->name, p->phoneNumber, p->address);
}
