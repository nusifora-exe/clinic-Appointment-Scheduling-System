#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Member2_DoctorSchedule/doctor_schedule.h"

#define MAX_PATIENTS 500

#define MAX_APPOINTMENTS 1000

#define PATIENT_FILE "patients.dat"
#define DOCTOR_FILE "doctors.dat"
#define APPOINTMENT_FILE "appointments.dat"


typedef struct {
    int id;
    char name[50];
    int age;
    char gender[15];
    char phone[20];
    char address[100];
} Patient;



typedef struct {
    int id;
    int patient_id;
    int doctor_id;
    char date[20];
    char time[20];
    int status;
} Appointment;

Patient patients[MAX_PATIENTS];
Doctor doctors[MAX_DOCTORS];
Appointment appointments[MAX_APPOINTMENTS];

int patient_count = 0;
int doctor_count = 0;
int appointment_count = 0;

void load_data(void);
void save_data(void);
void patient_registration(void);
void view_doctors(void);
void add_doctor(void);
void book_appointment(void);

void view_appointments(void);
void search_appointment(void);
void cancel_appointment(void);
void admin_menu(void);
void patient_menu(void);


void load_data(void) {
    FILE *fp;
    long file_size;
    long record_count;

    /* Load patient records */
    fp = fopen(PATIENT_FILE, "rb");
    if (fp != NULL) {
        fseek(fp, 0, SEEK_END);
        file_size = ftell(fp);
        rewind(fp);

        if (file_size < 0 ||
            file_size % sizeof(Patient) != 0 ||
            file_size / sizeof(Patient) > MAX_PATIENTS) {
            printf("Invalid patient data file format.\n");
            patient_count = 0;
        } else {
            record_count = file_size / sizeof(Patient);

            if (fread(patients, sizeof(Patient),
                      (size_t)record_count, fp) != (size_t)record_count) {
                printf("Error reading patient data.\n");
                patient_count = 0;
            } else {
                patient_count = (int)record_count;
            }
        }
        fclose(fp);
    }

    /* Load doctor records */
    fp = fopen(DOCTOR_FILE, "rb");
    if (fp != NULL) {
        fseek(fp, 0, SEEK_END);
        file_size = ftell(fp);
        rewind(fp);

        if (file_size < 0 ||
            file_size % sizeof(Doctor) != 0 ||
            file_size / sizeof(Doctor) > MAX_DOCTORS) {
            printf("Invalid doctor data file format.\n");
            doctor_count = 0;
        } else {
            record_count = file_size / sizeof(Doctor);

            if (fread(doctors, sizeof(Doctor),
                      (size_t)record_count, fp) != (size_t)record_count) {
                printf("Error reading doctor data.\n");
                doctor_count = 0;
            } else {
                doctor_count = (int)record_count;
            }
        }
        fclose(fp);
    }

    /* Load appointment records */
    fp = fopen(APPOINTMENT_FILE, "rb");
    if (fp != NULL) {
        fseek(fp, 0, SEEK_END);
        file_size = ftell(fp);
        rewind(fp);

        if (file_size < 0 ||
            file_size % sizeof(Appointment) != 0 ||
            file_size / sizeof(Appointment) > MAX_APPOINTMENTS) {
            printf("Invalid appointment data file format.\n");
            appointment_count = 0;
        } else {
            record_count = file_size / sizeof(Appointment);

            if (fread(appointments, sizeof(Appointment),
                      (size_t)record_count, fp) != (size_t)record_count) {
                printf("Error reading appointment data.\n");
                appointment_count = 0;
            } else {
                appointment_count = (int)record_count;
            }
        }
        fclose(fp);
    }
}


void save_data(void) {
    FILE *fp;

    /* Save patient records */
    fp = fopen(PATIENT_FILE, "wb");
    if (fp != NULL) {
        size_t written = fwrite(
            patients,
            sizeof(Patient),
            (size_t)patient_count,
            fp
        );

        if (written != (size_t)patient_count) {
            printf("Error saving patient data.\n");
        }

        fclose(fp);
    } else {
        printf("Could not open patient data file for saving.\n");
    }

    /* Save doctor records */
    fp = fopen(DOCTOR_FILE, "wb");
    if (fp != NULL) {
        size_t written = fwrite(
            doctors,
            sizeof(Doctor),
            (size_t)doctor_count,
            fp
        );

        if (written != (size_t)doctor_count) {
            printf("Error saving doctor data.\n");
        }

        fclose(fp);
    } else {
        printf("Could not open doctor data file for saving.\n");
    }

    /* Save appointment records */
    fp = fopen(APPOINTMENT_FILE, "wb");
    if (fp != NULL) {
        size_t written = fwrite(
            appointments,
            sizeof(Appointment),
            (size_t)appointment_count,
            fp
        );

        if (written != (size_t)appointment_count) {
            printf("Error saving appointment data.\n");
        }

        fclose(fp);
    } else {
        printf("Could not open appointment data file for saving.\n");
    }
}


void patient_registration(void) {
    Patient p = {0};
    int i;
    int valid_phone = 1;

    if (patient_count >= MAX_PATIENTS) {
        printf("\nPatient limit reached!\n");
        return;
    }

    p.id = patient_count + 1;

    printf("\n===== Patient Registration =====\n");

    printf("Enter patient name: ");
    if (scanf(" %49[^\n]", p.name) != 1) {
        printf("Invalid name.\n");
        return;
    }

    printf("Enter age: ");
    if (scanf("%d", &p.age) != 1 || p.age < 1 || p.age > 120) {
        printf("Age must be between 1 and 120.\n");
        return;
    }

    printf("Enter gender (Male/Female/Other): ");
    if (scanf(" %14s", p.gender) != 1 ||
        (strcmp(p.gender, "Male") != 0 &&
         strcmp(p.gender, "Female") != 0 &&
         strcmp(p.gender, "Other") != 0)) {
        printf("Invalid gender.\n");
        return;
    }

    printf("Enter phone number (11 digits): ");
    if (scanf(" %19s", p.phone) != 1 || strlen(p.phone) != 11) {
        printf("Invalid phone number. Enter exactly 11 digits.\n");
        return;
    }

    for (i = 0; i < 11; i++) {
        if (p.phone[i] < '0' || p.phone[i] > '9') {
            valid_phone = 0;
            break;
        }
    }

    if (!valid_phone) {
        printf("Phone number must contain digits only.\n");
        return;
    }

    printf("Enter address: ");
    if (scanf(" %99[^\n]", p.address) != 1) {
        printf("Invalid address.\n");
        return;
    }

    patients[patient_count++] = p;
    save_data();

    printf("\nRegistration successful!\n");
    printf("Your Patient ID is: %d\n", p.id);
}


void add_doctor(void) {
    Doctor d = {0};
    d.active = 1;

    if (doctor_count >= MAX_DOCTORS) {
        printf("\nDoctor limit reached!\n");
        return;
    }

    d.id = doctor_count + 1;
    printf("\n===== Add New Doctor =====\n");

    printf("Enter doctor name: ");
    scanf(" %49[^\n]", d.name);

    printf("Enter specialization: ");
    scanf(" %49[^\n]", d.specialization);

    printf("Enter available time: ");
    scanf(" %29[^\n]", d.available_time);

    doctors[doctor_count++] = d;
    save_data();

    printf("\nDoctor added successfully! Doctor ID: %d\n", d.id);
}

void view_doctors(void) {
    int i;

    printf("\n========== Doctor List ==========\n");
    if (doctor_count == 0) {
        printf("No doctors available.\n");
        return;
    }

    for (i = 0; i < doctor_count; i++) {
        printf("\nDoctor ID: %d\n", doctors[i].id);
        printf("Name: %s\n", doctors[i].name);
        printf("Specialization: %s\n", doctors[i].specialization);
        printf("Available Time: %s\n", doctors[i].available_time);
    }
}

int patient_exists(int id) {
    int i;
    for (i = 0; i < patient_count; i++) {
        if (patients[i].id == id) {
            return 1;
        }
    }
    return 0;
}

int doctor_exists(int id) {
    int i;
    for (i = 0; i < doctor_count; i++) {
        if (doctors[i].id == id) {
            return 1;
        }
    }
    return 0;
}

/* Member 4: Double Booking Prevention */

int is_slot_booked(int doctor_id, const char *date, const char *time) {
    int i;

    for (i = 0; i < appointment_count; i++) {
        if (appointments[i].doctor_id == doctor_id &&
            strcmp(appointments[i].date, date) == 0 &&
            strcmp(appointments[i].time, time) == 0 &&
            appointments[i].status == 1) {
            return 1;
        }
    }

    return 0;
}

/* Member 3 + Member 4: Appointment Booking */

void book_appointment(void) {
    Appointment a;
    int i, j, doctor_index = -1;
    int slot_count = 0, available_count = 0;
    int choice;

    char slot_list[30];
    char available_slots[10][20];
    char *token;


    if (appointment_count >= MAX_APPOINTMENTS) {
        printf("\nAppointment limit reached!\n");
        return;
    }

    printf("\n===== Book Appointment =====\n");

    printf("Enter Patient ID: ");
    if (scanf("%d", &a.patient_id) != 1 ||
        !patient_exists(a.patient_id)) {
        printf("Patient not found or invalid ID.\n");
        return;
    }

    view_doctors();

    printf("\nEnter Doctor ID: ");
    if (scanf("%d", &a.doctor_id) != 1 ||
        !doctor_exists(a.doctor_id)) {
        printf("Doctor not found or invalid ID.\n");
        return;
    }

    for (i = 0; i < doctor_count; i++) {
        if (doctors[i].id == a.doctor_id) {
            doctor_index = i;
            break;
        }
    }

    printf("Enter appointment date (DD-MM-YYYY): ");
    scanf(" %19s", a.date);

    strcpy(slot_list, doctors[doctor_index].available_time);


    token = strtok(slot_list, ",");

    while (token != NULL && slot_count < 10) {
        strcpy(available_slots[slot_count], token);
        slot_count++;
        token = strtok(NULL, ",");
    }

    printf("\n===== Available Appointment Slots =====\n");

    for (i = 0; i < slot_count; i++) {
        int booked = 0;

        for (j = 0; j < appointment_count; j++) {
            if (appointments[j].doctor_id == a.doctor_id &&
                strcmp(appointments[j].date, a.date) == 0 &&
                strcmp(appointments[j].time,
                       available_slots[i]) == 0 &&
                appointments[j].status == 1) {
                booked = 1;
                break;
            }
        }

        if (!booked) {
            available_count++;
            printf("%d. %s\n",
                   available_count, available_slots[i]);

            strcpy(available_slots[available_count - 1],
                   available_slots[i]);
        }
    }

    if (available_count == 0) {
        printf("\nSorry! No available slots for this date.\n");
        return;
    }

    printf("\nSelect your preferred slot: ");

    if (scanf("%d", &choice) != 1 ||
        choice < 1 || choice > available_count) {
        printf("Invalid slot selection.\n");
        return;
    }

    strcpy(a.time, available_slots[choice - 1]);


    a.id = appointment_count + 1;
    a.status = 1;

    appointments[appointment_count++] = a;
    save_data();

    printf("\n==================================\n");
    printf("   APPOINTMENT BOOKED SUCCESSFULLY\n");
    printf("==================================\n");
    printf("Appointment ID: %d\n", a.id);
    printf("Patient ID: %d\n", a.patient_id);
    printf("Doctor ID: %d\n", a.doctor_id);
    printf("Date: %s\n", a.date);
    printf("Time: %s\n", a.time);
    printf("Status: Booked\n");
}

void view_appointments(void) {
    int i;

    printf("\n========== Appointment Records ==========\n");
    if (appointment_count == 0) {
        printf("No appointment records found.\n");
        return;
    }

    for (i = 0; i < appointment_count; i++) {
        printf("\nAppointment ID: %d\n", appointments[i].id);
        printf("Patient ID: %d\n", appointments[i].patient_id);
        printf("Doctor ID: %d\n", appointments[i].doctor_id);
        printf("Date: %s\n", appointments[i].date);
        printf("Time: %s\n", appointments[i].time);
        printf("Status: %s\n",
               appointments[i].status == 1 ? "Booked" : "Cancelled");
    }
}

void search_appointment(void) {
    int id, i;

    printf("\nEnter Appointment ID: ");
    if (scanf("%d", &id) != 1) {
        printf("Invalid appointment ID.\n");
        return;
    }

    for (i = 0; i < appointment_count; i++) {
        if (appointments[i].id == id) {
            printf("\nAppointment Found!\n");
            printf("Patient ID: %d\n", appointments[i].patient_id);
            printf("Doctor ID: %d\n", appointments[i].doctor_id);
            printf("Date: %s\n", appointments[i].date);
            printf("Time: %s\n", appointments[i].time);
            printf("Status: %s\n",
                   appointments[i].status == 1 ? "Booked" : "Cancelled");
            return;
        }
    }

    printf("\nAppointment not found!\n");
}

void cancel_appointment(void) {
    int id, i;

    printf("\nEnter Appointment ID: ");
    if (scanf("%d", &id) != 1) {
        printf("Invalid appointment ID.\n");
        return;
    }

    for (i = 0; i < appointment_count; i++) {
        if (appointments[i].id == id && appointments[i].status == 1) {
            appointments[i].status = 0;
            save_data();
            printf("\nAppointment cancelled successfully!\n");
            return;
        }
    }

    printf("\nActive appointment not found!\n");
}

void admin_menu(void) {
    int choice;
    char username[30], password[30];

    printf("\n===== Administrator Login =====\n");
    printf("Username: ");
    scanf(" %29s", username);
    printf("Password: ");
    scanf(" %29s", password);

    if (strcmp(username, "admin") != 0 || strcmp(password, "1234") != 0) {
        printf("\nInvalid username or password!\n");
        return;
    }

    printf("\nAdmin login successful!\n");

    while (1) {
        printf("\n========== ADMIN MENU ==========\n");
        printf("1. Add Doctor\n");
        printf("2. View Doctors\n");
        printf("3. View Patients\n");
        printf("4. View All Appointments\n");
        printf("5. Search Appointment\n");
        printf("6. Cancel Appointment\n");
        printf("7. Doctor Schedule Management\n");
        printf("8. Logout\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return;
        }

        switch (choice) {
            case 1:
                add_doctor();
                break;
            case 2:
                view_doctors();
                break;
            case 3: {
                int i;
                printf("\n========== Patient List ==========\n");
                if (patient_count == 0) {
                    printf("No patients registered.\n");
                }
                for (i = 0; i < patient_count; i++) {
                    printf("\nPatient ID: %d\n", patients[i].id);
                    printf("Name: %s\n", patients[i].name);
                    printf("Age: %d\n", patients[i].age);
                    printf("Gender: %s\n", patients[i].gender);
                    printf("Phone: %s\n", patients[i].phone);
                    printf("Address: %s\n", patients[i].address);
                }
                break;
            }
            case 4:
                view_appointments();
                break;
            case 5:
                search_appointment();
                break;
            case 6:
                cancel_appointment();
                break;
            case 7: {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
    doctorMenu();
    break;
}

            case 8:
    printf("\nAdmin logged out.\n");
    return;

            default:
                printf("\nInvalid choice!\n");
        }
    }
}

void patient_menu(void) {
    int choice;

    while (1) {
        printf("\n========== PATIENT MENU ==========\n");
        printf("1. Register Patient\n");
        printf("2. View Doctors\n");
        printf("3. Book Appointment\n");
        printf("4. Search Appointment\n");
        printf("5. Cancel Appointment\n");
        printf("6. Back to Main Menu\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return;
        }

        switch (choice) {
            case 1:
                patient_registration();
                break;
            case 2:
                view_doctors();
                break;
            case 3:
                book_appointment();
                break;
            case 4:
                search_appointment();
                break;
            case 5:
                cancel_appointment();
                break;
            case 6:
                return;
            default:
                printf("\nInvalid choice!\n");
        }
    }
}


int main(void) {
    int choice;

    load_data();
    migrateLegacyDoctors();

    while (1) {
        printf("\n\n");
        printf("\033[1;36m");
        printf("  +==================================================+\n");
        printf("  |                                                  |\n");
        printf("  |                 CLINIC CARE                      |\n");
        printf("  |          APPOINTMENT SCHEDULING SYSTEM           |\n");
        printf("  |                                                  |\n");
        printf("  +==================================================+\n");
        printf("\033[0m");

        printf("\033[1;37m");
        printf("       Welcome to our Clinic Management Portal\n");
        printf("\033[0m");

        printf("\n");
        printf("\033[1;34m");
        printf("  +--------------------------------------------------+\n");
        printf("  |                    MAIN MENU                     |\n");
        printf("  +--------------------------------------------------+\n");
        printf("\033[0m");

        printf("\033[1;32m");
        printf("  |                                                  |\n");
        printf("  |       [1]  ADMINISTRATOR PORTAL                  |\n");
        printf("  |                                                  |\n");
        printf("\033[0m");

        printf("\033[1;36m");
        printf("  |                                                  |\n");
        printf("  |       [2]  PATIENT PORTAL                        |\n");
        printf("  |                                                  |\n");
        printf("\033[0m");

        printf("\033[1;33m");
        printf("  |                                                  |\n");
        printf("  |       [3]  EXIT SYSTEM                           |\n");
        printf("  |                                                  |\n");
        printf("\033[0m");

        printf("\033[1;34m");
        printf("  |                                                  |\n");
        printf("  +--------------------------------------------------+\n");
        printf("\033[0m");

        printf("\033[1;37m");
        printf("       Select an option to continue\n");
        printf("\033[0m");

        printf("\n  Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\033[1;31m");
            printf("\n  Invalid input. Please restart the program.\n");
            printf("\033[0m");
            break;
        }

        switch (choice) {
            case 1:
                admin_menu();
                break;

            case 2:
                patient_menu();
                break;

            case 3:
                save_data();
                printf("\n\033[1;32m");
                printf("  Thank you for using our system!\n");
                printf("\033[0m");
                return 0;

            default:
                printf("\033[1;31m");
                printf("\n  Invalid choice! Please try again.\n");
                printf("\033[0m");
        }
    }

    return 0;
}