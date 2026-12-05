#ifndef STAFF_H
#define STAFF_H

#include <stddef.h>
#include "person.h"

typedef struct {
	Person info;
	char staffid[25];
	char password[100];
} Staff;

void initDefaultStaff(Staff *p);
void initStaff(Staff *p, const char name[], int phone, const char address[], const char staffId[], const char password[]);

void setStaffId(Staff *p, const char staffId[]);
void setPassword(Staff *p, const char password[]);

char* getStaffId(Staff *p);
char* getPassword(Staff *p);

void printStaff(Staff *st, char buffer[], size_t bufferSize);

#endif 
