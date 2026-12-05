#ifndef PARCEL_H
#define PARCEL_H

#include <stddef.h>
#include "person.h"
#include "staff.h"

typedef struct {
	Person sender;
	Person recipient;
	char contents[100];
	char packaging[100];
	double weight;
	double length;
	double width;
	double height;
	char status[100];
	Staff staff;
} Parcel;

void initDefaultParcel(Parcel *p);
void initParcel(Parcel *p, Person sender, Person recipient, const char contents[],
                const char packaging[], double weight, double length, double width,
                double height, const char status[], Staff staff);
void setSender(Parcel *p, Person newSender);
void setRecipient(Parcel *p, Person newRecipient);
void setContents(Parcel *p, const char newContents[]);
void setPackaging(Parcel *p, const char newPackaging[]);
void setWeight(Parcel *p, double newWeight);
void setLength(Parcel *p, double newLength);
void setWidth(Parcel *p, double newWidth);
void setHight(Parcel *p, double newHight);
void setHeight(Parcel *p, double newHeight);
void setStatus(Parcel *p, const char newStatus[]);
void setStaff(Parcel *p, Staff newStaff);

Person getSender(Parcel *p);
Person getRecipient(Parcel *p);
const char* getContent(Parcel *p);
const char* getPackaging(Parcel *p);
double getWeight(Parcel *p);
double getLength(Parcel *p);
double getWidth(Parcel *p);
double getHeight(Parcel *p);
const char* getStatus(Parcel *p);
Staff getStaff(Parcel *p);

void printParcel(Parcel *p, char buffer[], size_t bufferSize);

#endif
