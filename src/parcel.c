#include "parcel.h"
#include <stdio.h>

void initDefaultParcel(Parcel *p) {
    if (p == NULL) return;
    initDefaultPerson(&p->sender);
    initDefaultPerson(&p->recipient);
    p->contents[0] = '\0';
    p->packaging[0] = '\0';
    p->weight = 0.0;
    p->length = 0.0;
    p->width = 0.0;
    p->height = 0.0;
    p->status[0] = '\0';
    initDefaultStaff(&p->staff);
}

void initParcel(Parcel *p, Person sender, Person recipient, const char contents[], 
				const char packaging[],double weight, double length, 
				double width, double height, const char status[], Staff staff) {
    if (p == NULL) return;
    p->sender = sender;
    p->recipient = recipient;
    snprintf(p->contents, sizeof(p->contents), "%s", contents);
    snprintf(p->packaging, sizeof(p->packaging), "%s", packaging);
    p->weight = weight;
    p->length = length;
    p->width = width;
    p->height = height;
    snprintf(p->status, sizeof(p->status), "%s", status);
    p->staff = staff;
}

// Mutators
void setSender(Parcel *p, Person newSender) {
	if (p != NULL) p->sender = newSender;
}

void setRecipient(Parcel *p, Person newRecipient) {
	if (p != NULL) p->recipient = newRecipient;
}

void setContents(Parcel *p, const char newContents[]){
	if (p != NULL) snprintf(p->contents, sizeof(p->contents), "%s", newContents);
}

void setPackaging(Parcel *p, const char newPackaging[]){
	if (p != NULL) snprintf(p->packaging, sizeof(p->packaging), "%s", newPackaging);
}

void setWeight(Parcel *p, double newWeight){
	if (p != NULL) p->weight = newWeight;
}

void setLength(Parcel *p, double newLength){
	if (p != NULL) p->length = newLength;
}

void setWidth(Parcel *p, double newWidth){
	if (p != NULL) p->width = newWidth;
}

void setHight(Parcel *p, double newHight){
	if (p != NULL) p->height = newHight;
}

void setHeight(Parcel *p, double newHeight){
	if (p != NULL) p->height = newHeight;
}

void setStatus(Parcel *p, const char newStatus[]){
	if (p != NULL) snprintf(p->status, sizeof(p->status), "%s", newStatus);
}

void setStaff(Parcel *p, Staff newStaff){
	if (p != NULL) p->staff = newStaff;
}

// Accesors
Person getSender(Parcel *p) {
	Person empty = {0};
	return p != NULL ? p->sender : empty;
}

Person getRecipient(Parcel *p) {
	Person empty = {0};
	return p != NULL ? p->recipient : empty;
}

const char* getContent(Parcel *p) {
	return p != NULL ? p->contents : "";
}

const char* getPackaging(Parcel *p) {
	return p != NULL ? p->packaging : "";
}

double getWeight(Parcel *p) {
	return p != NULL ? p->weight : 0.0;
}

double getLength(Parcel *p) {
	return p != NULL ? p->length : 0.0;
}

double getWidth(Parcel *p) {
	return p != NULL ? p->width : 0.0;
}

double getHeight(Parcel *p) {
	return p != NULL ? p->height : 0.0;
}

const char* getStatus(Parcel *p) {
	return p != NULL ? p->status : "";
}

Staff getStaff(Parcel *p) {
	Staff empty = {0};
	return p != NULL ? p->staff : empty;
}

// Printer
void printParcel(Parcel *p, char buffer[], size_t bufferSize) {
    if (p == NULL || buffer == NULL || bufferSize == 0) return;
    char senderStr[350], recipientStr[350], staffStr[450];
    
    printPerson(&p->sender, senderStr, sizeof(senderStr));
    printPerson(&p->recipient, recipientStr, sizeof(recipientStr));
    printStaff(&p->staff, staffStr, sizeof(staffStr));

    int used = snprintf(buffer, bufferSize,
                        "=== PARCEL ===\n"
                        "Sender:-\n"
                        "%s\n\n"
                        "Recipient:-\n"
                        "%s\n\n"
                        "Contents  : %s (%s)\n",
                        senderStr, recipientStr, p->contents, p->packaging);

    if (used < 0 || (size_t)used >= bufferSize) return;

    snprintf(buffer + used, bufferSize - (size_t)used,
            "Weight    : %.2f kg\n"
            "Dimensions: %.1f x %.1f x %.1f cm\n"
            "Status    : %s\n\n"
            "Staff:-\n"
            "%s\n",
            p->weight, p->length, p->width, p->height,
            p->status, staffStr);
}

