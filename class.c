#include <stdio.h>
#include <string.h>
typedef struct {
	char name[100];
	int phoneNumber;
	char address[100];
} Person;

typedef struct {
	Person info;
} Sender;

typedef struct {
	Person info;
} Recipient;

typedef struct {
	Person info;
	char staffid[25];
	char password[100];
} Staff;

typedef struct {
	Sender sender;
	Recipient recipient;
	char contents[100];
	char packaging[100];
	double weight;
	double length;
	double width;
	double height;
	char status[100];
	Staff staff;
}Parcel;

//constructor for Person

void initDefaultPerson(Person *p) {
    strcpy(p->name, "");
    p->phoneNumber = 0;
    strcpy(p->address, "");
}

void initPerson(Person *p, char name[], int phoneNumber, char address[]) {
    strcpy(p->name, name);
    p->phoneNumber = phoneNumber;
    strcpy(p->address, address);
}

// Constructor for Staff
void initDefaultStaff(Staff *p) {
    initDefaultPerson(&p->info);
    strcpy(p->staffid, "");
    strcpy(p->password, "");
}

void initStaff(Staff *p, char name[], int phone, char address[], char staffId[], char password[]) {
    initPerson(&p->info, name, phone, address);
    strcpy(p->staffid, staffId);
    strcpy(p->password, password);
}

//constructor for Sander

void initDefaultSender(Sender *p) {
    initDefaultPerson(&p->info);
}

void initSender(Sender *p, char name[], int phone, char address[]) {
    initPerson(&p->info, name, phone, address);
}

// Constructor for Recipient
void initDefaultRecipient(Recipient *p) {
    initDefaultPerson(&p->info);
}

void initRecipient(Recipient *p, char name[], int phone, char address[]) {
    initPerson(&p->info, name, phone, address);
}

//constructor for Parcel

void initDefaultParcel(Parcel *p) {
    initDefaultSender(&p->sender);
    initDefaultRecipient(&p->recipient);
    strcpy(p->contents, "");
    strcpy(p->packaging, "");
    p->weight = 0.0;
    p->length = 0.0;
    p->width = 0.0;
    p->height = 0.0;
    strcpy(p->status, "");
    initDefaultStaff(&p->staff);
}

void initParcel(Parcel *p, Sender sender, Recipient recipient, char contents[], 
				char packaging[],double weight, double length, 
				double width, double height, char status[], Staff staff) {
    p->sender = sender;
    p->recipient = recipient;
    strcpy(p->contents, contents);
    strcpy(p->packaging, packaging);
    p->weight = weight;
    p->length = length;
    p->width = width;
    p->height = height;
    strcpy(p->status, status);
    p->staff = staff;
}

//setter for Person

void setName(Person *p, char newName[]) {
	strcpy(p->name, newName);
}

void setPhone(Person *p, int newPhoneNum) {
	p->phoneNumber = newPhoneNum;
}

void setAddress(Person *p, char newAddress[]) {
	strcpy(p->address, newAddress);
}

//getter for Person

char* getName(Person *p) {
	return p->name;
}

int getPhone(Person *p) {
	return p->phoneNumber;
}

char* getAddress(Person *p) {
	return p->address;
}

//setter for Parcel

void setSender(Parcel *p, Sender newRecipient) {
	p->sender = newRecipient;
}

void setRecipient(Parcel *p, Recipient newRecipient) {
	p->recipient = newRecipient;
}

void setContents(Parcel *p, char newContents[]){
	strcpy(p->contents, newContents);
}

void setPackaging(Parcel *p, char newPackaging[]){
	strcpy(p->packaging, newPackaging);
}

void setWeight(Parcel *p, double newWeight){
	p->weight = newWeight;
}

void setLength(Parcel *p, double newLength){
	p->length = newLength;
}

void setWidth(Parcel *p, double newWidth){
	p->width = newWidth;
}

void setHight(Parcel *p, double newHight){
	p->height = newHight;
}

void setStatus(Parcel *p, char newStatus[]){
	strcpy(p->status, newStatus);
}

void setStaff(Parcel *p, Staff newStaff){
	p->staff = newStaff;
}

//getter for Parcel

Sender getSender(Parcel *p) {
	return p->sender;
}

Recipient getRecipient(Parcel *p) {
	return p->recipient;
}

char* getContent(Parcel *p) {
	return p->contents;
}

char* getPackaging(Parcel *p) {
	return p->packaging;
}

double getWeight(Parcel *p) {
	return p->weight;
}

double getLength(Parcel *p) {
	return p->length;
}

double getWidth(Parcel *p) {
	return p->width;
}

double getHeight(Parcel *p) {
	return p->height;
}

char* getStatus(Parcel *p) {
	return p->status;
}

Staff getStaff(Parcel *p) {
	return p->staff;
}

// setter for Staff
void setStaffId(Staff *p, char staffId[]) {
    strcpy(p->staffid, staffId);
}

void setPassword(Staff *p, char password[]) {
    strcpy(p->password, password);
}

// getter for Staff
char* getStaffId(Staff *p) {
    return p->staffid;
}

char* getPassword(Staff *p) {
    return p->password;
}

// 1. Person toString
void personToString(Person *p, char buffer[]) {
    sprintf(buffer, "Name: %s | Phone: %d | Address: %s", p->name, p->phoneNumber, p->address);
}

// 2. Staff toString
void staffToString(Staff *st, char buffer[]) {
    char personStr[350];
    personToString(&st->info, personStr); // reuse person tostring
    
    sprintf(buffer, "%s | Staff ID: %s", personStr, st->staffid);
}

// 3. Parcel toString
void parcelToString(Parcel *p, char buffer[]) {
    char senderStr[350], recipientStr[350], staffStr[450];
    
    personToString(&p->sender.info, senderStr);
    personToString(&p->recipient.info, recipientStr);
    staffToString(&p->staff, staffStr);

    sprintf(buffer,
            "=== PARCEL ===\n"
            "Sender    -> %s\n"
            "Recipient -> %s\n"
            "Contents  : %s (%s)\n"
            "Weight    : %.2f kg | Size: %.1f x %.1f x %.1f cm\n"
            "Status    : %s\n"
            "Staff     -> %s\n", senderStr, recipientStr, p->contents, 
			                     p->packaging, p->weight, p->length, 
								 p->width, p->height,p->status, staffStr);
}

int main() {
    // 1. Create data for sender, recipient, and staff
    Sender s1;
    initSender(&s1, "Ali", 123456789, "Arau, Perlis");

    Recipient r1;
    initRecipient(&r1, "Siti", 987654321, "Kangar, Perlis");

    Staff st1;
    initStaff(&st1, "Ahmad", 112233445, "Jitra, Kedah", "STF001", "pass123");

    // 2. Create data for parcel
    Parcel p1;
    initParcel(&p1, s1, r1, "Books", "Box", 2.5, 30.0, 20.0, 15.0, "In Transit", st1);

    // 3. Call parcelToString and print the output
    char output[1500];
    parcelToString(&p1, output);
    printf("%s", output);
    
    return 0;
}
