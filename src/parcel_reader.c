#include <stdio.h>
#include <string.h>
#include "parcel_reader.h"

int readParcel(const char *input_file, const char *delimiter, char items[MAX_PARCEL][MAX_CHAR_LENGTH]) {
    FILE *fptr = fopen(input_file, "r");
    if (fptr == NULL) {
        return -1; // Error opening file
    }

    int count = 0;
    char buffer[256];

    while (fgets(buffer, sizeof(buffer), fptr) != NULL && count < MAX_PARCEL) {
        char *token = strtok(buffer, delimiter);

        while (token != NULL && count < MAX_PARCEL) {
            // Copy the text safely into the pre-made array slot
            strncpy(items[count], token, MAX_CHAR_LENGTH - 1);
            items[count][MAX_CHAR_LENGTH - 1] = '\0'; // Ensure null-termination
            count++;

            token = strtok(NULL, delimiter);
        }
    }

    fclose(fptr);

    return count;
}

