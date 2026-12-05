#include "staff.h"
#include <string.h>
#include <stdio.h>

void initDefaultStaff(Staff *p) {
    if (p == NULL) return;
    initDefaultPerson(&p->info);
    p->staffid[0] = '\0';
    p->password[0] = '\0';
}

void initStaff(Staff *p, const char name[], int phone, const char address[], const char staffId[], const char password[]) {
    if (p == NULL) return;
    initPerson(&p->info, name, phone, address);
    snprintf(p->staffid, sizeof(p->staffid), "%s", staffId);
    snprintf(p->password, sizeof(p->password), "%s", password);
}

// Setter
void setStaffId(Staff *p, const char staffId[]) {
    if (p == NULL) return;
    snprintf(p->staffid, sizeof(p->staffid), "%s", staffId);
}

void setPassword(Staff *p, const char password[]) {
    if (p == NULL) return;
    snprintf(p->password, sizeof(p->password), "%s", password);
}

// Getter
char* getStaffId(Staff *p) {
    return p != NULL ? p->staffid : "";
}

char* getPassword(Staff *p) {
    return p != NULL ? p->password : "";
}

// Printer
void printStaff(Staff *st, char buffer[], size_t bufferSize) {
    if (st == NULL || buffer == NULL || bufferSize == 0) return;
    char personStr[350];
    printPerson(&st->info, personStr, sizeof(personStr));
    snprintf(buffer, bufferSize, "%s\nStaff ID: %s", personStr, st->staffid);
}
