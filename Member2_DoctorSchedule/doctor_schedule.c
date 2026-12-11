
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#include "doctor_schedule.h"

extern void save_data(void);

void viewSchedules(void);
void manageAvailability(void);


void removeNewline(char str[]) {
    str[strcspn(str, "\n")] = '\0';
}

void readText(const char *message, char *output, int size) {
    while (1) {
        printf("%s", message);

        if (fgets(output, size, stdin) == NULL) {
            output[0] = '\0';
            return;
        }

        removeNewline(output);

        if (strlen(output) > 0) {
            return;
        }

        printf("Input cannot be empty. Try again.\n");
    }
}

int readInt(const char *message, int min, int max) {
    char input[50];
    char *end;
    long value;

    while (1) {
        printf("%s", message);

        if (fgets(input, sizeof(input), stdin) == NULL) {
            return min;
        }

        value = strtol(input, &end, 10);

        while (*end == ' ' || *end == '\t') {
            end++;
        }

        if (end != input &&
            (*end == '\n' || *end == '\0') &&
            value >= min && value <= max) {
            return (int)value;
        }

        printf("Invalid choice. Enter a number from %d to %d.\n",
               min, max);
    }
}
      void saveDoctors(void) {
    FILE *fp = fopen("doctors.dat", "wb");

    if (fp == NULL) {
        printf("Could not open doctor data file for saving.\n");
        return;
    }

    if (fwrite(doctors, sizeof(Doctor),
               (size_t)doctor_count, fp) != (size_t)doctor_count) {
        printf("Error saving doctor data.\n");
    }

    fclose(fp);
}

typedef struct {
    int id;
    char name[NAME_LEN];
    char specialization[SPEC_LEN];
    int active;
    int slotCount;
    Schedule slots[MAX_SLOTS];
} LegacyDoctor;

void migrateLegacyDoctors(void) {
    FILE *file;
    int oldCount = 0;
    LegacyDoctor oldDoctors[MAX_DOCTORS];

    if (doctor_count > 0) {
        return;
    }

    file = fopen(
        "Member2_DoctorSchedule/doctor_schedule_v2.dat", "rb"
    );

    if (file == NULL) {
        return;
    }

    if (fread(&oldCount, sizeof(int), 1, file) != 1 ||
        oldCount < 0 || oldCount > MAX_DOCTORS) {
        fclose(file);
        return;
    }

    if (fread(oldDoctors, sizeof(LegacyDoctor),
              oldCount, file) != (size_t)oldCount) {
        fclose(file);
        return;
    }

    fclose(file);

    for (int i = 0; i < oldCount; i++) {
        if (oldDoctors[i].slotCount < 0 ||
            oldDoctors[i].slotCount > MAX_SLOTS) {
            return;
        }
    }

    for (int i = 0; i < oldCount; i++) {
        doctors[i] = (Doctor){0};

        doctors[i].id = oldDoctors[i].id;
        strcpy(doctors[i].name, oldDoctors[i].name);
        strcpy(doctors[i].specialization,
               oldDoctors[i].specialization);

        doctors[i].active = oldDoctors[i].active;
        doctors[i].slotCount = oldDoctors[i].slotCount;

        for (int j = 0; j < oldDoctors[i].slotCount; j++) {
            doctors[i].slots[j] = oldDoctors[i].slots[j];
        }
    }

    doctor_count = oldCount;
    save_data();

    printf("\nLegacy doctor schedules migrated successfully!\n");
}

int findDoctor(int id) {
    for (int i = 0; i < doctor_count; i++) {
        if (doctors[i].id == id) {
            return i;
        }
    }

    return -1;
}

void viewDoctors(void) {
    printf("\n========== DOCTOR LIST ==========\n");

    if (doctor_count == 0) {
        printf("No doctor records found.\n");
        return;
    }

    for (int i = 0; i < doctor_count; i++) {
        printf("\nDoctor ID: %d\n", doctors[i].id);
        printf("Name: %s\n", doctors[i].name);
        printf("Specialization: %s\n",
               doctors[i].specialization);
        printf("Status: %s\n",
               doctors[i].active ? "Active" : "Inactive");
        printf("Total Schedule Slots: %d\n",
               doctors[i].slotCount);
    }
}

void searchDoctor(void) {
    int id = readInt("\nEnter Doctor ID: ", 1, 999999);
    int index = findDoctor(id);

    if (index == -1) {
        printf("Doctor not found!\n");
        return;
    }

    printf("\nDoctor ID: %d\n", doctors[index].id);
    printf("Name: %s\n", doctors[index].name);
    printf("Specialization: %s\n",
           doctors[index].specialization);
    printf("Status: %s\n",
           doctors[index].active ? "Active" : "Inactive");
}

void updateDoctor(void) {
    int id = readInt("\nEnter Doctor ID: ", 1, 999999);
    int index = findDoctor(id);

    if (index == -1) {
        printf("Doctor not found!\n");
        return;
    }

    printf("\n--- UPDATE DOCTOR ---\n");

    readText("Enter New Doctor Name: ",
             doctors[index].name, NAME_LEN);

    readText("Enter New Specialization: ",
             doctors[index].specialization, SPEC_LEN);

    saveDoctors();

    printf("Doctor information updated successfully!\n");
}

int convertTimeToMinutes(const char time[]) {
    int hour, minute;
    char period[3];
    char extra;

    if (sscanf(time, "%d:%d %2s %c",
               &hour, &minute, period, &extra) != 3) {
        return -1;
    }

    if (hour < 1 || hour > 12 ||
        minute < 0 || minute > 59) {
        return -1;
    }

    if (strcmp(period, "AM") != 0 &&
        strcmp(period, "PM") != 0) {
        return -1;
    }

    if (hour == 12) {
        hour = 0;
    }

    if (strcmp(period, "PM") == 0) {
        hour += 12;
    }

    return hour * 60 + minute;
}

void addSchedule(void) {
    int id = readInt("\nEnter Doctor ID: ", 1, 999999);
    int index = findDoctor(id);

    if (index == -1) {
        printf("Doctor not found!\n");
        return;
    }

    if (doctors[index].slotCount >= MAX_SLOTS) {
        printf("Schedule slot limit reached!\n");
        return;
    }

    Schedule slot = {0};

    printf("\n--- ADD SCHEDULE ---\n");
    printf("1. Monday\n2. Tuesday\n3. Wednesday\n");
    printf("4. Thursday\n5. Friday\n6. Saturday\n7. Sunday\n");

    int day = readInt("Select Day: ", 1, 7);

    const char *days[] = {
        "Monday", "Tuesday", "Wednesday", "Thursday",
        "Friday", "Saturday", "Sunday"
    };

    strcpy(slot.day, days[day - 1]);

    readText("Enter Start Time (e.g. 10:00 AM): ",
             slot.startTime, TIME_LEN);

    readText("Enter End Time (e.g. 02:00 PM): ",
             slot.endTime, TIME_LEN);

    int start = convertTimeToMinutes(slot.startTime);
    int end = convertTimeToMinutes(slot.endTime);

    if (start == -1 || end == -1) {
        printf("Invalid time format! Use HH:MM AM/PM.\n");
        return;
    }

    if (end <= start) {
        printf("Invalid time! End time must be after start time.\n");
        return;
    }

    for (int i = 0; i < doctors[index].slotCount; i++) {
        Schedule old = doctors[index].slots[i];

        if (strcmp(old.day, slot.day) == 0) {
            int oldStart = convertTimeToMinutes(old.startTime);
            int oldEnd = convertTimeToMinutes(old.endTime);

            if (oldStart == start && oldEnd == end) {
                printf("Duplicate schedule detected!\n");
                return;
            }

            if (oldStart != -1 && oldEnd != -1 &&
                start < oldEnd && end > oldStart) {
                printf("Schedule conflict! This time overlaps with an existing schedule.\n");
                return;
            }
        }
    }

    slot.available = 1;

    doctors[index].slots[doctors[index].slotCount++] = slot;

    saveDoctors();

    printf("Schedule added successfully!\n");
}

void viewSchedules(void) {
    int id = readInt("\nEnter Doctor ID: ", 1, 999999);
    int index = findDoctor(id);

    if (index == -1) {
        printf("Doctor not found!\n");
        return;
    }

    printf("\n========== DOCTOR SCHEDULE ==========\n");
    printf("Doctor: %s\n", doctors[index].name);
    printf("Specialization: %s\n",
           doctors[index].specialization);

    if (doctors[index].slotCount == 0) {
        printf("No schedules available.\n");
        return;
    }

    for (int i = 0; i < doctors[index].slotCount; i++) {
        Schedule slot = doctors[index].slots[i];

        printf("\nSlot %d\n", i + 1);
        printf("Day: %s\n", slot.day);
        printf("Time: %s - %s\n",
               slot.startTime, slot.endTime);
        printf("Availability: %s\n",
               slot.available ? "Available" : "Unavailable");
    }
}

void manageAvailability(void) {
    int id = readInt("\nEnter Doctor ID: ", 1, 999999);
    int index = findDoctor(id);

    if (index == -1) {
        printf("Doctor not found!\n");
        return;
    }

    if (doctors[index].slotCount == 0) {
        printf("No schedules found.\n");
        return;
    }

    for (int i = 0; i < doctors[index].slotCount; i++) {
        Schedule slot = doctors[index].slots[i];

        printf("\nSlot %d\n", i + 1);
        printf("Day: %s\n", slot.day);
        printf("Time: %s - %s\n",
               slot.startTime, slot.endTime);
        printf("Availability: %s\n",
               slot.available ? "Available" : "Unavailable");
    }

    int slotNo = readInt("\nEnter Slot Number: ",
                         1, doctors[index].slotCount);

    int status = readInt(
        "\n1. Available\n2. Unavailable\nChoose: ", 1, 2);

    doctors[index].slots[slotNo - 1].available = (status == 1);

    saveDoctors();

    printf("Availability updated successfully!\n");
}

void deleteSchedule(void) {
    int id = readInt("\nEnter Doctor ID: ", 1, 999999);
    int index = findDoctor(id);

    if (index == -1) {
        printf("Doctor not found!\n");
        return;
    }

    if (doctors[index].slotCount == 0) {
        printf("No schedules found.\n");
        return;
    }

    for (int i = 0; i < doctors[index].slotCount; i++) {
        Schedule slot = doctors[index].slots[i];

        printf("\nSlot %d\n", i + 1);
        printf("Day: %s\n", slot.day);
        printf("Time: %s - %s\n",
               slot.startTime, slot.endTime);
    }

    int slotNo = readInt(
        "\nEnter Slot Number to Delete: ",
        1, doctors[index].slotCount
    );

    for (int i = slotNo - 1;
         i < doctors[index].slotCount - 1; i++) {
        doctors[index].slots[i] =
            doctors[index].slots[i + 1];
    }

    doctors[index].slotCount--;

    saveDoctors();

    printf("Schedule deleted successfully!\n");
}


void doctorMenu(void) {
    int choice;

    do {
        printf("\n====================================\n");
        printf("     DOCTOR SCHEDULE MANAGEMENT\n");
        printf("              MEMBER 2\n");
        printf("====================================\n");
        printf("1. View Doctors\n");
        printf("2. Search Doctor\n");
        printf("3. Update Doctor Information\n");
        printf("4. Add Doctor Schedule\n");
        printf("5. View Doctor Schedules\n");
        printf("6. Manage Slot Availability\n");
        printf("7. Delete Doctor Schedule\n");
        printf("8. Back to Admin Menu\n");
        printf("====================================\n");

        choice = readInt("Enter your choice: ", 1, 8);

        
switch (choice) {
    case 1: viewDoctors(); break;
    case 2: searchDoctor(); break;
    case 3: updateDoctor(); break;
    case 4: addSchedule(); break;
    case 5: viewSchedules(); break;
    case 6: manageAvailability(); break;
    case 7: deleteSchedule(); break;

    case 8:
        printf("Returning to Admin Menu...\n");
        break;
}

    } while (choice != 8);
}