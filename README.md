
# Clinic Appointment Scheduling System

### A C-Based Clinic Management Application

![Academic Capstone](https://img.shields.io/badge/Project-Academic%20Capstone-2563EB?style=for-the-badge)
![Language C](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c)
![C99](https://img.shields.io/badge/Standard-C99-orange?style=for-the-badge)
![GCC](https://img.shields.io/badge/Compiler-GCC-green?style=for-the-badge)
![Platform](https://img.shields.io/badge/Platform-Console%20Based-lightgrey?style=for-the-badge)

**Team NOVA CORE | Software Engineering Capstone Project**

---

## Project Overview

The **Clinic Appointment Scheduling System** is a console-based application developed using the C programming language.

The system is designed to simplify basic clinic management activities, including doctor information management, patient records, appointment handling, and doctor schedule management.

It uses CSV files for storing and maintaining application data through C file handling operations.

The project follows a modular programming approach, allowing different team members to develop and manage separate modules.

## Key Features

### Administrator Module
- Add and manage doctor information.
- View doctor records.
- View registered patient information.
- View all appointments.
- Search appointment records.
- Cancel appointments.
- Access Doctor Schedule Management.

### Patient Module
- Access the patient section.
- Use the available patient-related options in the application.

### Doctor Schedule Management
- View the list of doctors.
- Search for a doctor.
- Update doctor information.
- Add doctor schedules.
- View doctor schedules.
- Manage schedule slot availability.
- Delete doctor schedules.
- Detect overlapping schedule conflicts.

## Application Menu

### Main Menu

1. Administrator
2. Patient
3. Exit

### Administrator Menu

1. Add Doctor
2. View Doctors
3. View Patients
4. View All Appointments
5. Search Appointment
6. Cancel Appointment
7. Doctor Schedule Management
8. Logout

### Doctor Schedule Management Menu

1. View Doctors
2. Search Doctor
3. Update Doctor Information
4. Add Doctor Schedule
5. View Doctor Schedules
6. Manage Slot Availability
7. Delete Doctor Schedule
8. Back

## Technologies Used

| Technology | Purpose |
|---|---|
| C Programming Language | Application development |
| C99 Standard | Programming standard |
| GCC Compiler | Compilation |
| Visual Studio Code | Development environment |
| CSV Files | Data storage |
| Git & GitHub | Version control and collaboration |

## C Programming Concepts

The project applies the following C programming concepts:

- Structures (`struct`)
- Functions
- Arrays
- Strings
- Conditional statements
- Loops
- File handling
- Modular programming

## Project Structure

```text
Clinic-Appointment-Scheduling-System/
│
├── main.c
│
├── Member2_DoctorSchedule/
│   ├── doctor_schedule.c
│   ├── doctor_schedule.h
│   └── README.md
│
├── patients.csv
├── doctors.csv
├── appointments.csv
├── doctor_schedules.csv
│
├── README.md
└── LICENSE
```

## Data Storage

The application uses CSV files to store and maintain information.

| File Name | Description |
|---|---|
| `patients.csv` | Stores patient records |
| `doctors.csv` | Stores doctor information |
| `appointments.csv` | Stores appointment records |
| `doctor_schedules.csv` | Stores doctor schedule information |

C file handling operations are used to read and write records.

## Doctor Schedule Management — Member 2

The Doctor Schedule Management module is developed as an individual contribution by **Member 2**.

This module manages doctor availability and appointment time slots.

### Main Responsibilities

- Managing doctor schedules.
- Adding available time slots.
- Viewing existing schedules.
- Updating doctor information.
- Managing slot availability.
- Deleting schedules.
- Preventing overlapping schedules.

### Schedule Conflict Detection

The module checks whether a newly added schedule overlaps with an existing schedule for the same doctor.

For example:

| Schedule | Time | Result |
|---|---|---|
| Existing Schedule | Monday, 10:00 AM – 12:00 PM | Accepted |
| New Schedule | Monday, 11:00 AM – 01:00 PM | Conflict Detected |

The application displays:

`Schedule conflict! This time overlaps with an existing schedule.`

This helps prevent duplicate or overlapping doctor schedules.

## Installation and Setup

### Requirements

Before running the project, make sure you have:

- GCC Compiler
- Visual Studio Code
- Git

### Clone the Repository

Open a terminal and run:

```bash
git clone https://github.com/nusifora-exe/clinic-Appointment-Scheduling-System.git
```

Navigate to the project directory:

```bash
cd clinic-Appointment-Scheduling-System
```

### Compile the Project

Run the following command from the project root directory:

```bash
gcc -std=c99 -Wall -Wextra main.c Member2_DoctorSchedule/doctor_schedule.c -o clinic
```

### Run the Application

**Windows PowerShell:**

```powershell
.\clinic.exe
```

**Linux / macOS:**

```bash
./clinic
```

## Team Information

### Team NOVA CORE

This project was developed collaboratively by a team of five members.

### 1. Nusrat Shifa
**Role:** Team Leader

![Nusrat Shifa](https://github.com/nusifora-exe.png)

[GitHub Profile](https://github.com/nusifora-exe)

### 2. Zannatul Mowya Iramoni
**Role:** Member 2 — Doctor Schedule Management

![Zannatul Mowya Iramoni](https://github.com/zmiramoni.png)

[GitHub Profile](https://github.com/zmiramoni)

### 3. Shah Tasnim Abid
**Role:** Team Member

![Shah Tasnim Abid](https://github.com/shahabid75.png)

[GitHub Profile](https://github.com/shahabid75)

### 4. Md. Rakibul Islam
**Role:** Team Member

![Md. Rakibul Islam](https://github.com/Rakibul78600.png)

[GitHub Profile](https://github.com/Rakibul78600)

### 5. Shorna Islam
**Role:** Team Member

![Shorna Islam](https://github.com/sornabyte.png)

[GitHub Profile](https://github.com/sornabyte)

## Project Supervisor

### Mehedi Hasan Faysal

![Project Supervisor](https://github.com/MehediHFaysal.png)

[GitHub Profile](https://github.com/MehediHFaysal)

## Academic Information

| Information | Details |
|---|---|
| Project Name | Clinic Appointment Scheduling System |
| Project Type | Academic Capstone Project |
| Programming Language | C |
| Programming Standard | C99 |
| Application Type | Console-Based Application |
| Team Name | NOVA CORE |
| Team Size | 5 Members |
| Supervisor | Mehedi Hasan Faysal |

---

## License

This project is intended for academic and educational purposes.

See the [LICENSE](LICENSE) file for details.

---

**Developed by Team NOVA CORE**
