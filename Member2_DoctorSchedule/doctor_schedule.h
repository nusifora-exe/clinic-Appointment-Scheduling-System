#ifndef DOCTOR_SCHEDULE_H
#define DOCTOR_SCHEDULE_H

#define MAX_DOCTORS 100
#define MAX_SLOTS 20

#define NAME_LEN 50
#define SPEC_LEN 50
#define DAY_LEN 15
#define TIME_LEN 30

typedef struct {
    char day[DAY_LEN];
    char startTime[TIME_LEN];
    char endTime[TIME_LEN];
    int available;
} Schedule;

typedef struct {
    int id;
    char name[NAME_LEN];
    char specialization[SPEC_LEN];
    char available_time[TIME_LEN];
    int active;
    int slotCount;
    Schedule slots[MAX_SLOTS];
} Doctor;

extern Doctor doctors[MAX_DOCTORS];
extern int doctor_count;

void doctorMenu(void);
void migrateLegacyDoctors(void);

#endif