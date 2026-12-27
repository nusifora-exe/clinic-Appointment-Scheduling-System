# CLINIC APPOINTMENT SCHEDULING SYSTEM

### A C-Based Clinic Management Application

![Project](https://img.shields.io/badge/PROJECT-ACADEMIC%20CAPSTONE-6C63FF?style=for-the-badge)
![Language](https://img.shields.io/badge/LANGUAGE-C-00599C?style=for-the-badge&logo=c)
![Standard](https://img.shields.io/badge/STANDARD-C99-orange?style=for-the-badge)
![Platform](https://img.shields.io/badge/PLATFORM-CONSOLE-16A085?style=for-the-badge)
![Storage](https://img.shields.io/badge/STORAGE-CSV-F39C12?style=for-the-badge)
![Status](https://img.shields.io/badge/STATUS-COMPLETED-27AE60?style=for-the-badge)

**TEAM NOVA CORE**

---

## About the Project

The **Clinic Appointment Scheduling System** is a console-based clinic management application developed using the C programming language.

The system is designed to simplify and organize essential clinic operations, including patient registration, doctor management, appointment scheduling, and doctor schedule management.

It provides separate administrator and patient interfaces to manage different operations efficiently.

The application follows modular programming principles and uses CSV-based file handling to store and maintain records.

## Project Objectives

The main objectives of this project are:

- To develop an organized clinic management application using C.
- To simplify patient registration and doctor information management.
- To make appointment booking, searching, and cancellation easier.
- To organize doctor schedules and available time slots.
- To prevent overlapping schedules through conflict detection.
- To maintain application records using CSV file handling.
- To apply practical knowledge of structures, functions, and file operations.
- To develop teamwork and collaborative software development skills.

## Key Features

### Administrator Management
- Add and view doctor information.
- View registered patients.
- View all appointments.
- Search appointments.
- Cancel appointments.
- Access doctor schedule management.

### Patient Management
- Patient registration.
- Patient record management.
- Appointment-related operations.

### Doctor Schedule Management
- View doctor information.
- Search doctors.
- Update doctor information.
- Add doctor schedules.
- View doctor schedules.
- Manage time slot availability.
- Delete doctor schedules.
- Detect overlapping schedules.
- Validate schedule time slots.

## Technologies Used

![C](https://img.shields.io/badge/C-Programming-00599C?style=flat-square&logo=c)
![GCC](https://img.shields.io/badge/GCC-Compiler-A8B9CC?style=flat-square)
![VS Code](https://img.shields.io/badge/VS%20Code-Editor-007ACC?style=flat-square&logo=visualstudiocode)
![GitHub](https://img.shields.io/badge/GitHub-Version%20Control-181717?style=flat-square&logo=github)

| Technology | Purpose |
|---|---|
| C Programming | Application development |
| C99 | Programming standard |
| Structures | Organizing data records |
| Functions | Modular programming |
| File Handling | Reading and writing records |
| CSV Files | Data storage |
| GCC | Compilation |
| Visual Studio Code | Development environment |
| GitHub | Version control and collaboration |

## Project Structure

The project is organized into modules and supporting data files to maintain a structured and manageable codebase.

```text
Clinic-Appointment-Scheduling-System/
│
├── main.c
│
├── Member2_DoctorSchedule/
│   ├── doctor_schedule.c
│   └── doctor_schedule.h
│
├── patients.csv
├── doctors.csv
├── appointments.csv
├── doctor_schedules.csv
│
└── README.md
```

### Main Components

| Component | Description |
|---|---|
| `main.c` | Main application and menu management |
| `doctor_schedule.c` | Doctor schedule management functions |
| `doctor_schedule.h` | Structure definitions and function declarations |
| `patients.csv` | Patient records |
| `doctors.csv` | Doctor information |
| `appointments.csv` | Appointment records |
| `doctor_schedules.csv` | Doctor schedule information |
| `README.md` | Project documentation |

## Data Storage

The application uses **CSV (Comma-Separated Values)** files to store and manage information.

| File Name | Description |
|---|---|
| `patients.csv` | Patient records |
| `doctors.csv` | Doctor information |
| `appointments.csv` | Appointment records |
| `doctor_schedules.csv` | Doctor schedule information |

C file handling operations are used to read, write, and maintain records in these files.

This approach provides a simple and organized way to manage application data without requiring an external database.

## How to Compile and Run

**Requirements:**
- GCC Compiler
- Visual Studio Code (Recommended)

**Step 1: Open the project root directory in the terminal.**

**Step 2: Compile the application.**

`gcc -std=c99 -Wall -Wextra main.c Member2_DoctorSchedule/doctor_schedule.c -o clinic`

**Step 3: Run the application on Windows.**

`.\clinic.exe`

## Team NOVA CORE

### Meet Our Team

We are a team of five Software Engineering students working collaboratively to develop this Clinic Appointment Scheduling System.

| Team Leader | Team Member | Team Member | Team Member | Team Member |
|---|---|---|---|---|
| ![Nusrat](https://github.com/nusifora-exe.png) | ![Iramoni](https://github.com/zmiramoni.png) | ![Abid](https://github.com/shahabid75.png) | ![Rakibul](https://github.com/Rakibul78600.png) | ![Shorna](https://github.com/sornabyte.png) |
| **Nusrat Shifa** | **Zannatul Mowya Iramoni** | **Shah Tasnim Abid** | **Md. Rakibul Islam** | **Shorna Islam** |
| Team Leader | Team Member | Team Member | Team Member | Team Member |

### Project Supervisor

<div align="center">

<img src="https://github.com/MehediHFaysal.png" width="120" alt="Project Supervisor">

**Mehedi Hasan Faysal**

*Project Supervisor*

</div>


## Learning Outcomes

Through this project, we gained practical experience in:

- C programming and problem-solving.
- Modular programming and function implementation.
- Structures and data organization.
- CSV-based file handling.
- Appointment and schedule management.
- Schedule conflict detection.
- Git and GitHub version control.
- Team collaboration and project development.

---

**TEAM NOVA CORE**

*Designed and Developed with C Programming*

*Clinic Appointment Scheduling System*
