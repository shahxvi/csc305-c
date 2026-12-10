#ifndef PARCEL_READER_H
#define PARCEL_READER_H

#include <stdio.h>
#include <string.h>

#define MAX_PARCEL 100 // rows
#define MAX_CHAR_LENGTH 64 // 63 char + 1 null terminator

int readParcel(const char *input_file, const char *delimiter, char items[MAX_PARCEL][MAX_CHAR_LENGTH]);

#endif
