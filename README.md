&#x20;\<div align="center">

# Clinic Appointment Scheduling System

### A C-Based Clinic Management Application

**TEAM NOVA CORE | ACADEMIC CAPSTONE PROJECT**

\<p>
&#x20; \<img src="[https://img.shields.io/badge/Project-Academic%20Capstone-blue?style=for-the-badge](https://img.shields.io/badge/Project-Academic%20Capstone-blue?style=for-the-badge)" />
&#x20; \<img src="[https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge\&logo=c)" />
&#x20; \<img src="[https://img.shields.io/badge/Standard-C99-orange?style=for-the-badge](https://img.shields.io/badge/Standard-C99-orange?style=for-the-badge)" />
&#x20; \<img src="[https://img.shields.io/badge/Compiler-GCC-green?style=for-the-badge&logo=gnu](https://img.shields.io/badge/Compiler-GCC-green?style=for-the-badge\&logo=gnu)" />
&#x20; \<img src="[https://img.shields.io/badge/Editor-VS%20Code-007ACC?style=for-the-badge&logo=visualstudiocode](https://img.shields.io/badge/Editor-VS%20Code-007ACC?style=for-the-badge\&logo=visualstudiocode)" />
&#x20; \<img src="[https://img.shields.io/badge/Version%20Control-GitHub-black?style=for-the-badge&logo=github](https://img.shields.io/badge/Version%20Control-GitHub-black?style=for-the-badge\&logo=github)" />
\</p>

**A Console-Based Clinic Management and Appointment Scheduling Application**

Developed using C Programming, File Handling, and Modular Programming.

\</div>

---

## Table of Contents

- [About the Project](#about-the-project)
- [Project Objectives](#project-objectives)
- [Key Features](#key-features)
- [System Modules](#system-modules)
- [Technology Stack](#technology-stack)
- [C Programming Concepts](#c-programming-concepts)
- [Project Structure](#project-structure)
- [Installation and Setup](#installation-and-setup)
- [How to Run](#how-to-run)
- [Data Storage](#data-storage)
- [Future Improvements](#future-improvements)
- [Project Team](#project-team)
- [Project Supervisor](#project-supervisor)
- [Academic Information](#academic-information)
- [Acknowledgement](#acknowledgement)

---

## About the Project

The **Clinic Appointment Scheduling System** is a console-based application developed using the C programming language to simplify and organize clinic management and appointment scheduling.

The system provides facilities to manage doctor information, patient records, doctor schedules, availability, and appointments.

It uses CSV-based file handling to store and retrieve information locally, allowing records to remain available even after the program is closed.

This project is developed as an academic capstone project by **Team NOVA CORE**.

## Project Objectives

- Simplify the clinic appointment scheduling process.
- Organize patient registration and information management.
- Maintain doctor profiles and specialization details.
- Manage doctor schedules and available time slots.
- Reduce scheduling conflicts.
- Store and retrieve records using CSV file handling.
- Apply fundamental C programming concepts to a practical application.
- Develop teamwork and collaborative software development skills.

## Key Features

### Doctor Management

- Add doctor information.
- View registered doctors.
- Search doctor records.
- Update doctor information.
- Manage doctor availability.

### Patient Management

- Register new patients.
- Store patient information.
- View patient records.

### Appointment Management

- Book clinic appointments.
- View appointment information.
- Search appointment records.
- Cancel appointments.
- Maintain appointment status.

### Doctor Schedule Management

- Add doctor schedules.
- View available schedules.
- Manage time-slot availability.
- Update doctor schedule information.
- Detect overlapping schedule conflicts.

### File Management

- Store information in CSV files.
- Retrieve saved records when the application starts.
- Update stored information when records change.
- Maintain data between program executions.

## System Modules

The project is organized into functional modules to support structured development and easier maintenance.

| Module                     | Description                                       |
| -------------------------- | ------------------------------------------------- |
| Administrator              | Administrative operations and record management   |
| Patient Management         | Patient registration and records                  |
| Doctor Management          | Doctor information and profiles                   |
| Doctor Schedule Management | Doctor working days, time slots, and availability |
| Appointment Management     | Appointment booking, searching, and cancellation  |

## Technology Stack

\<p align="center">   \<img src="[https://img.shields.io/badge/C-Programming%20Language-00599C?style=flat-square&logo=c](https://img.shields.io/badge/C-Programming%20Language-00599C?style=flat-square\&logo=c)" />   \<img src="[https://img.shields.io/badge/GCC-Compiler-A42E2B?style=flat-square&logo=gnu](https://img.shields.io/badge/GCC-Compiler-A42E2B?style=flat-square\&logo=gnu)" />   \<img src="[https://img.shields.io/badge/VS%20Code-Code%20Editor-007ACC?style=flat-square&logo=visualstudiocode](https://img.shields.io/badge/VS%20Code-Code%20Editor-007ACC?style=flat-square\&logo=visualstudiocode)" />   \<img src="[https://img.shields.io/badge/Git-Version%20Control-F05032?style=flat-square&logo=git](https://img.shields.io/badge/Git-Version%20Control-F05032?style=flat-square\&logo=git)" />   \<img src="[https://img.shields.io/badge/GitHub-Collaboration-181717?style=flat-square&logo=github](https://img.shields.io/badge/GitHub-Collaboration-181717?style=flat-square\&logo=github)" /> \</p>

| Technology         | Purpose                        |
| ------------------ | ------------------------------ |
| C                  | Core programming language      |
| C99                | Programming standard           |
| GCC                | Compilation                    |
| Visual Studio Code | Code editor                    |
| CSV File Handling  | Local data storage             |
| Git                | Version control                |
| GitHub             | Code hosting and collaboration |
| Trello             | Task management                |
| Slack              | Team communication             |

## C Programming Concepts

The application uses several fundamental C programming concepts:

- Structures (`struct`)
- Functions
- Arrays
- Strings
- Conditional statements
- Loops
- Strings
- File handling
- Modular programming

## Project Structure

The main integrated application and the active Doctor Schedule module are organized as follows:

```text
Clinic-Appointment-Scheduling-System/
│
├── README.md
├── LICENSE
├── .gitignore
├── main.c
│
├── Member2_DoctorSchedule/
│   ├── doctor_schedule.c
│   └── doctor_schedule.h
│
├── patients.csv
├── doctors.csv
├── appointments.csv
└── doctor_schedules.csv
```

**Note:** CSV data files are generated and updated by the application during execution. Their availability depends on the application's data-saving operations.

## Installation and Setup

### Prerequisites

Before running the application, make sure you have:

- Windows, Linux, or macOS.
- GCC compiler installed.
- Visual Studio Code or another C code editor.
- Git installed.

### 1. Clone the Repository

```bash
git clone https://github.com/nusifora-exe/clinic-Appointment-Scheduling-System.git
```

### 2. Navigate to the Project Folder

```bash
cd clinic-Appointment-Scheduling-System
```

### Compile the Project

Open the project root directory in the terminal and execute:

```bash
gcc -std=c99 -Wall -Wextra main.c Member2_DoctorSchedule/doctor_schedule.c -o clinic
```

## How to Run

**Windows (PowerShell):**

```powershell
.\clinic.exe
```

**Linux / macOS:**

```bash
./clinic
```

The application will display the main menu, from which users can access the available system operations.

## Data Storage

The application uses CSV (Comma-Separated Values) files for local data storage.

| CSV File               | Stored Information                                            |
| ---------------------- | ------------------------------------------------------------- |
| `patients.csv`         | Patient ID, name, age, gender, phone, and address             |
| `doctors.csv`          | Doctor ID, name, specialization, available time, and status   |
| `appointments.csv`     | Appointment ID, patient ID, doctor ID, date, time, and status |
| `doctor_schedules.csv` | Doctor ID, day, start time, end time, and availability        |

The application reads saved records when it starts and updates the corresponding files when data changes.

This approach provides simple and persistent local storage without requiring an external database management system.

![Nusrat Shifa](https://github.com/nusifora-exe.png)

Potential improvements for future development include:

- Enhanced patient authentication.
- Improved administrative security.
- More comprehensive date and time validation.
- Advanced appointment reporting.
- Automated appointment reminders.
- Graphical user interface (GUI).
- Database integration.

![Zannatul Mowya Iramoni](https://github.com/zmiramoni.png)

[GitHub Profile](https://github.com/zmiramoni)

## Project Team

\<div align="center">

### TEAM NOVA CORE

![Shah Tasnim Abid](https://github.com/shahabid75.png)

\<table> \<tr> \<td align="center"> \<a href="[https://github.com/nusifora-exe](https://github.com/nusifora-exe)"> \<img src="[https://github.com/nusifora-exe.png](https://github.com/nusifora-exe.png)" width="110" alt="Nusrat Shifa"/> \<br/>\<b>Nusrat Shifa\</b> \</a> \<br/>Team Leader \</td> \<td align="center"> \<a href="[https://github.com/zmiramoni](https://github.com/zmiramoni)"> \<img src="[https://github.com/zmiramoni.png](https://github.com/zmiramoni.png)" width="110" alt="Zannatul Mowya Iramoni"/> \<br/>\<b>Zannatul Mowya Iramoni\</b> \</a> \<br/>Member 2 \</td> \<td align="center"> \<a href="[https://github.com/shahabid75](https://github.com/shahabid75)"> \<img src="[https://github.com/shahabid75.png](https://github.com/shahabid75.png)" width="110" alt="Shah Tasnim Abid"/> \<br/>\<b>Shah Tasnim Abid\</b> \</a> \<br/>Team Member \</td> \</tr> \<tr> \<td align="center"> \<a href="[https://github.com/Rakibul78600](https://github.com/Rakibul78600)"> \<img src="[https://github.com/Rakibul78600.png](https://github.com/Rakibul78600.png)" width="110" alt="Md. Rakibul Islam"/> \<br/>\<b>Md. Rakibul Islam\</b> \</a> \<br/>Team Member \</td> \<td align="center"> \<a href="[https://github.com/sornabyte](https://github.com/sornabyte)"> \<img src="[https://github.com/sornabyte.png](https://github.com/sornabyte.png)" width="110" alt="Shorna Islam"/> \<br/>\<b>Shorna Islam\</b> \</a> \<br/>Team Member \</td> \<td>\</td> \</tr> \</table>

\</div>

## Project Supervisor

\<div align="center">

\<a href="[https://github.com/MehediHFaysal](https://github.com/MehediHFaysal)"> \<img src="[https://github.com/MehediHFaysal.png](https://github.com/MehediHFaysal.png)" width="130" alt="Mehedi Hasan Faysal"/> \<br/>\<b>Mehedi Hasan Faysal\</b> \</a>

\<br/>Project Supervisor

\</div>

## Academic Information

| Category             | Details                              |
| -------------------- | ------------------------------------ |
| Project Name         | Clinic Appointment Scheduling System |
| Team Name            | NOVA CORE                            |
| Project Type         | Academic Capstone Project            |
| Programming Language | C                                    |
| Course               | Capstone Project                     |
| Supervisor           | Mehedi Hasan Faysal                  |

---

## Acknowledgement

This project is a collaborative effort by **Team NOVA CORE**. Through this project, the team aims to strengthen practical programming skills, teamwork, problem-solving abilities, and software development knowledge.

\<div align="center">

**Developed by Team NOVA CORE**

*Clinic Appointment Scheduling System*

\</div>
