#include "person.h"
#include "staff.h"
#include "parcel.h"
#include "parcel_reader.h"
#include <stdio.h>

/* TODO:
    - [ ] Create a menu for customer to check parcel status
    - [ ] Create a menu for staff to add parcel
    - [ ] Create a menu for staff to update parcel status
*/

int main(void) {
    // 1. Create data for sender (Person), recipient (Person), and staff
    Person sender1;
    initPerson(&sender1, "Ali", 123456789, "Arau, Perlis");

    Person recipient1;
    initPerson(&recipient1, "Siti", 987654321, "Kangar, Perlis");

    Staff staff1;
    initStaff(&staff1, "Ahmad", 112233445, "Jitra, Kedah", "STF001", "pass123");

    // 2. Create data for parcel
    Parcel parcel1;
    initParcel(&parcel1, sender1, recipient1, "Books", "Box", 2.5, 30.0, 20.0, 15.0, "In Transit", staff1);

    // 3. Call printParcel and print the output
    char parcelOutput[1500];
    printParcel(&parcel1, parcelOutput, sizeof(parcelOutput));
    printf("%s", parcelOutput);

    printf("\n");

    char parcels[MAX_PARCEL][MAX_CHAR_LENGTH];
    int parcelCount = readParcel("parcels.csv", ",\n", parcels);

    for (int i = 0; i < parcelCount; i++) {
        printf("%s\n", parcels[i]);
    }

    return 0;
}
