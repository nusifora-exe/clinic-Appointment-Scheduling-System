

<div align="center">

# Clinic Appointment Scheduling System

### A C-Based Clinic Management Application

**Team NOVA CORE | Academic Capstone Project**

![C](https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)
![C99](https://img.shields.io/badge/Standard-C99-orange?style=for-the-badge)
![GCC](https://img.shields.io/badge/Compiler-GCC-green?style=for-the-badge&logo=gnu)
![VS Code](https://img.shields.io/badge/Editor-VS_Code-blue?style=for-the-badge&logo=visualstudiocode)
![GitHub](https://img.shields.io/badge/Platform-GitHub-black?style=for-the-badge&logo=github)

</div>

---

## About the Project

The **Clinic Appointment Scheduling System** is a console-based application developed using the C programming language.

It is designed to simplify clinic management by providing an organized system for managing patients, doctors, doctor schedules, and appointments through a menu-driven interface.

The application uses CSV file handling to store and retrieve information locally, allowing records to remain available after restarting the program.

## Project Objectives

- Manage patient registration and information.
- Maintain doctor information and availability.
- Create and manage doctor schedules.
- Handle appointment bookings.
- Search and cancel appointments.
- Store records using CSV file handling.
- Apply structured and modular programming concepts in C.

## Features

| Module | Main Functionalities |
|---|---|
| Administrator Management | Add doctors, view patients, manage appointments |
| Patient Management | Patient registration and appointment operations |
| Doctor Management | Doctor information and availability |
| Doctor Schedule Management | Add, view, update, and delete schedules |
| Appointment Management | Book, search, view, and cancel appointments |

### Doctor Schedule Management — Member 2

The Doctor Schedule Management module provides:

- View doctor list.
- Search doctors.
- Update doctor information.
- Add doctor schedules.
- View doctor schedules.
- Manage slot availability.
- Delete doctor schedules.
- Detect overlapping schedules.

## Technologies Used

<div align="center">

![C](https://img.shields.io/badge/C-00599C?style=flat-square&logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-2D6DB4?style=flat-square&logo=gnu&logoColor=white)
![VS Code](https://img.shields.io/badge/VS_Code-007ACC?style=flat-square&logo=visualstudiocode&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white)
![GitHub](https://img.shields.io/badge/GitHub-181717?style=flat-square&logo=github&logoColor=white)

</div>

| Technology | Purpose |
|---|---|
| C Programming | Application development |
| C99 | Programming standard |
| GCC | Compilation |
| Visual Studio Code | Code editor |
| CSV File Handling | Data storage |
| Git | Version control |
| GitHub | Code hosting and collaboration |

## C Programming Concepts

- Structures (`struct`)
- Arrays
- Functions
- Pointers
- Conditional statements
- Loops
- String handling
- File handling
- Modular programming

## Project Structure

```text
Clinic-Appointment-Scheduling-System/
│
├── .gitignore
├── LICENSE
├── README.md
├── main.c
│
├── patients.csv
├── doctors.csv
├── appointments.csv
├── doctor_schedules.csv
│
└── Member2_DoctorSchedule/
    ├── README.md
    ├── doctor_schedule.c
    └── doctor_schedule.h
```

> **Note:** Patient Registration is integrated into the root `main.c` file. CSV files store application records and may be created or updated during execution.

## Data Storage

The application uses CSV (Comma-Separated Values) files for persistent data storage.

| CSV File | Description |
|---|---|
| `patients.csv` | Patient records |
| `doctors.csv` | Doctor information |
| `appointments.csv` | Appointment records |
| `doctor_schedules.csv` | Doctor schedules and slot availability |

C file handling functions are used to read and write the records.

## Installation and Execution

### Requirements

- GCC Compiler (MinGW-w64 on Windows).
- Visual Studio Code or another C-compatible editor.
- Git.

### Step 1: Clone the Repository

```bash
git clone https://github.com/nusifora-exe/clinic-Appointment-Scheduling-System.git
```

### Step 2: Open the Project Folder

```bash
cd clinic-Appointment-Scheduling-System
```

### Step 3: Compile the Application

```bash
gcc -std=c99 -Wall -Wextra main.c Member2_DoctorSchedule/doctor_schedule.c -o clinic.exe
```

### Step 4: Run the Application

**Windows:**

```powershell
.\clinic.exe
```

**Linux / macOS:**

```bash
./clinic
```

## Future Improvements

- Patient login and authentication.
- Improved administrative authentication.
- More comprehensive date and time validation.
- Enhanced doctor availability management.
- Appointment reports and summaries.
- Automated appointment reminders.
- Graphical User Interface (GUI).
- Database integration.

---

## Project Team

<div align="center">

### NOVA CORE

| Team Leader | Member 2 | Team Member |
|---|---|---|
| <img src="https://github.com/nusifora-exe.png" width="90" /> | <img src="https://github.com/zmiramoni.png" width="90" /> | <img src="https://github.com/shahabid75.png" width="90" /> |
| **Nusrat Shifa** | **Zannatul Mowya Iramoni** | **Shah Tasnim Abid** |
| [GitHub](https://github.com/nusifora-exe) | [GitHub](https://github.com/zmiramoni) | [GitHub](https://github.com/shahabid75) |

| Team Member | Team Member |
|---|---|
| <img src="https://github.com/Rakibul78600.png" width="90" /> | <img src="https://github.com/sornabyte.png" width="90" /> |
| **Md. Rakibul Islam** | **Shorna Islam** |
| [GitHub](https://github.com/Rakibul78600) | [GitHub](https://github.com/sornabyte) |

</div>

## Project Supervisor

<div align="center">

<img src="https://github.com/MehediHFaysal.png" width="110" />

**Mehedi Hasan Faysal**

_Project Supervisor_

[GitHub Profile](https://github.com/MehediHFaysal)

</div>

## Academic Information

| Category | Details |
|---|---|
| Project Name | Clinic Appointment Scheduling System |
| Team Name | NOVA CORE |
| Project Type | Academic Capstone Project |
| Programming Language | C |
| Programming Standard | C99 |
| Application Type | Console-Based Application |
| Data Storage | CSV File Handling |

---

<div align="center">

**Developed with C by Team NOVA CORE**

_Clinic Appointment Scheduling System_

</div>

