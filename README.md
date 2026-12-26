# Clinic Appointment Scheduling System

\<p align="center">   \<img src="[https://img.shields.io/badge/PROJECT-CLINIC%20APPOINTMENT%20SYSTEM-2563EB?style=for-the-badge](https://img.shields.io/badge/PROJECT-CLINIC%20APPOINTMENT%20SYSTEM-2563EB?style=for-the-badge)" alt="Project"/>   \<img src="[https://img.shields.io/badge/LANGUAGE-C-00599C?style=for-the-badge&logo=c&logoColor=white](https://img.shields.io/badge/LANGUAGE-C-00599C?style=for-the-badge\&logo=c\&logoColor=white)" alt="C Language"/>   \<img src="[https://img.shields.io/badge/STANDARD-C99-2EA44F?style=for-the-badge](https://img.shields.io/badge/STANDARD-C99-2EA44F?style=for-the-badge)" alt="C99"/>   \<img src="[https://img.shields.io/badge/COMPILER-GCC-red?style=for-the-badge&logo=gnu](https://img.shields.io/badge/COMPILER-GCC-red?style=for-the-badge\&logo=gnu)" alt="GCC"/>   \<img src="[https://img.shields.io/badge/PLATFORM-WINDOWS-0078D6?style=for-the-badge&logo=windows](https://img.shields.io/badge/PLATFORM-WINDOWS-0078D6?style=for-the-badge\&logo=windows)" alt="Windows"/> \</p>

\<p align="center">   \<strong>A C-Based Clinic Management Application\</strong>   \<br/>   Software Engineering Capstone Project   \<br/>   Daffodil International University \</p>

---

## Table of Contents

- [Project Overview](#project-overview)
- [Project Objectives](#project-objectives)
- [Key Features](#key-features)
- [System Modules](#system-modules)
- [Application Menus](#application-menus)
- [Technologies Used](#technologies-used)
- [C Programming Concepts](#c-programming-concepts)
- [Project Structure](#project-structure)
- [Data Storage](#data-storage)
- [Installation and Execution](#installation-and-execution)
- [Testing and Validation](#testing-and-validation)
- [Project Team](#project-team)
- [Project Supervisor](#project-supervisor)
- [Academic Information](#academic-information)
- [Conclusion](#conclusion)

---

## Project Overview

The Clinic Appointment Scheduling System is a console-based application developed using the C programming language. It is designed to simplify and organize essential clinic management activities, including patient registration, doctor information management, doctor scheduling, and appointment booking.

The system provides separate portals for administrators and patients. Administrators can manage clinic information and monitor appointments, while patients can register and access appointment-related services.

The application uses CSV files for storing and retrieving information. It demonstrates the practical implementation of fundamental C programming concepts, including structures, functions, arrays, strings, conditional statements, loops, and file handling.

## Project Objectives

The main objectives of this project are:

- To develop a simple and organized clinic management application.
- To provide a patient registration system with information validation.
- To manage doctor information and availability.
- To organize doctor schedules and time slots.
- To simplify appointment booking and management.
- To prevent double booking of doctor appointment slots.
- To store and retrieve application records using CSV files.
- To apply fundamental C programming concepts in a practical project.

## Key Features

### 1. Patient Management

- Register new patients.
- Automatically generate Patient IDs.
- Collect patient name, age, gender, phone number, and address.
- Validate patient information during registration.
- Maintain patient records.

### 2. Doctor Management

- Add new doctors.
- View registered doctors.
- Manage doctor information.
- Maintain doctor availability status.

### 3. Doctor Schedule Management

- View registered doctors.
- Search doctors by ID.
- Update doctor information.
- Add doctor schedules.
- View doctor schedules.
- Manage time-slot availability.
- Delete doctor schedules.
- Detect overlapping schedule conflicts.

### 4. Appointment Management

- Book appointments with available doctors.
- View appointment information.
- Search appointments by appointment ID.
- Cancel existing appointments.
- Check doctor availability before booking.
- Prevent double booking for the same doctor, date, and time slot.

### 5. Administrator Portal

- Access administrative functions.
- Add and manage doctors.
- View registered doctors.
- View registered patients.
- View all appointments.
- Search appointments.
- Cancel appointments.
- Access Doctor Schedule Management.

### 6. Patient Portal

- Register as a new patient.
- View available doctors.
- Book appointments.
- Search appointment information.
- Cancel appointments.

---

## System Modules

The system is organized into the following major modules:

| Module                     | Description                                                                          |
| -------------------------- | ------------------------------------------------------------------------------------ |
| Patient Registration       | Collects, validates, and stores patient information.                                 |
| Doctor Management          | Handles doctor profiles and information.                                             |
| Doctor Schedule Management | Manages doctor schedules and time-slot availability.                                 |
| Appointment Management     | Handles appointment booking, searching, cancellation, and double booking prevention. |
| Administrator Management   | Provides administrative operations and record management.                            |

## Application Menus

The application contains the following main menu sections:

1. Main Menu
2. Administrator Portal
3. Patient Portal
4. Doctor Schedule Management

---

## Technologies Used

\<p align="center">
&#x20; \<img src="[https://img.shields.io/badge/C-Programming-00599C?style=for-the-badge&logo=c&logoColor=white](https://img.shields.io/badge/C-Programming-00599C?style=for-the-badge\&logo=c\&logoColor=white)" alt="C"/>
&#x20; \<img src="[https://img.shields.io/badge/C99-Standard-2563EB?style=for-the-badge](https://img.shields.io/badge/C99-Standard-2563EB?style=for-the-badge)" alt="C99"/>
&#x20; \<img src="[https://img.shields.io/badge/GCC-Compiler-red?style=for-the-badge&logo=gnu](https://img.shields.io/badge/GCC-Compiler-red?style=for-the-badge\&logo=gnu)" alt="GCC"/>
&#x20; \<img src="[https://img.shields.io/badge/VS%20Code-Editor-007ACC?style=for-the-badge&logo=visualstudiocode&logoColor=white](https://img.shields.io/badge/VS%20Code-Editor-007ACC?style=for-the-badge\&logo=visualstudiocode\&logoColor=white)" alt="VS Code"/>
&#x20; \<img src="[https://img.shields.io/badge/Git-Version%20Control-F05032?style=for-the-badge&logo=git&logoColor=white](https://img.shields.io/badge/Git-Version%20Control-F05032?style=for-the-badge\&logo=git\&logoColor=white)" alt="Git"/>
&#x20; \<img src="[https://img.shields.io/badge/GitHub-Collaboration-181717?style=for-the-badge&logo=github&logoColor=white](https://img.shields.io/badge/GitHub-Collaboration-181717?style=for-the-badge\&logo=github\&logoColor=white)" alt="GitHub"/>
\</p>

| Technology             | Purpose                               |
| ---------------------- | ------------------------------------- |
| C Programming Language | Application development               |
| C99 Standard           | Programming standard                  |
| GCC Compiler           | Compiling the source code             |
| Visual Studio Code     | Development environment               |
| CSV Files              | Data storage                          |
| Git                    | Version control                       |
| GitHub                 | Source code hosting and collaboration |

## C Programming Concepts

The project demonstrates the practical implementation of:

- Structures (`struct`)
- Functions
- Arrays
- Strings
- Conditional Statements
- Loops
- File Handling
- Data Validation
- Modular Programming
- Header Files

---

## Project Structure

```text
clinic-Appointment-Scheduling-System/
│
├── main.c
│
├── Member2_DoctorSchedule/
│   ├── doctor_schedule.c
│   ├── doctor_schedule.h
│   └── README.md
│
├── Patient_Registration_Module/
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

The application uses CSV (Comma-Separated Values) files to store and retrieve information.

| File Name              | Description                         |
| ---------------------- | ----------------------------------- |
| `patients.csv`         | Stores patient records.             |
| `doctors.csv`          | Stores doctor information.          |
| `appointments.csv`     | Stores appointment records.         |
| `doctor_schedules.csv` | Stores doctor schedule information. |

CSV file handling allows the application to preserve records between program executions.

---

## Installation and Execution

### Prerequisites

Make sure the following tools are installed:

- GCC Compiler
- Visual Studio Code
- Git
- Windows PowerShell or another terminal

### Step 1: Clone the Repository

```bash
git clone https://github.com/nusifora-exe/clinic-Appointment-Scheduling-System.git
```

### Step 2: Open the Project Directory

```bash
cd clinic-Appointment-Scheduling-System
```

### Step 3: Compile the Project

Run the following command in the terminal:

```bash
gcc -std=c99 -Wall -Wextra main.c Member2_DoctorSchedule/doctor_schedule.c -o clinic
```

### Step 4: Run the Application

For Windows PowerShell:

```powershell
.\clinic.exe
```

---

## Testing and Validation

The application has been tested through its main functional areas.

| Test Area                  | Tested Functionality                                          |
| -------------------------- | ------------------------------------------------------------- |
| Patient Registration       | Patient registration and input validation                     |
| Doctor Management          | Adding and viewing doctors                                    |
| Doctor Schedule Management | Adding, viewing, updating, and deleting schedules             |
| Slot Availability          | Managing available and unavailable slots                      |
| Appointment Booking        | Booking appointments with available doctors                   |
| Double Booking Prevention  | Preventing duplicate booking of the same doctor and time slot |
| Appointment Search         | Searching appointments using Appointment ID                   |
| Appointment Cancellation   | Cancelling existing appointments                              |
| Data Persistence           | Checking saved records after restarting the application       |

---

## Project Team

\<p align="center">
&#x20; \<strong>TEAM NOVA CORE\</strong>
&#x20; \<br/>
&#x20; Software Engineering Capstone Project
&#x20; \<br/>
&#x20; Daffodil International University
\</p>

\<p align="center">
&#x20; \<a href="[https://github.com/nusifora-exe](https://github.com/nusifora-exe)">
&#x20;   \<img src="[https://github.com/nusifora-exe.png](https://github.com/nusifora-exe.png)" width="140" height="140" alt="Nusrat Shifa"/>
&#x20; \</a>
&#x20; \&nbsp;\&nbsp;\&nbsp;
&#x20; \<a href="[https://github.com/ZMIramoni](https://github.com/ZMIramoni)">
&#x20;   \<img src="[https://github.com/ZMIramoni.png](https://github.com/ZMIramoni.png)" width="140" height="140" alt="Zamnatul Mowya Iramoni"/>
&#x20; \</a>
&#x20; \&nbsp;\&nbsp;\&nbsp;
&#x20; \<a href="[https://github.com/shahabid75](https://github.com/shahabid75)">
&#x20;   \<img src="[https://github.com/shahabid75.png](https://github.com/shahabid75.png)" width="140" height="140" alt="Shah Tasnim Abid"/>
&#x20; \</a>
\</p>

\<p align="center">
&#x20; \<a href="[https://github.com/nusifora-exe](https://github.com/nusifora-exe)">\<strong>Nusrat Shifa\</strong>\</a>
&#x20; \&nbsp;\&nbsp;\&nbsp;\&nbsp;
&#x20; \<a href="[https://github.com/ZMIramoni](https://github.com/ZMIramoni)">\<strong>Zamnatul Mowya Iramoni\</strong>\</a>
&#x20; \&nbsp;\&nbsp;\&nbsp;\&nbsp;
&#x20; \<a href="[https://github.com/shahabid75](https://github.com/shahabid75)">\<strong>Shah Tasnim Abid\</strong>\</a>
\</p>

\<p align="center">
&#x20; \<a href="[https://github.com/nusifora-exe](https://github.com/nusifora-exe)">GitHub Profile\</a>
&#x20; \&nbsp; | \&nbsp;
&#x20; \<a href="[https://github.com/ZMIramoni](https://github.com/ZMIramoni)">GitHub Profile\</a>
&#x20; \&nbsp; | \&nbsp;
&#x20; \<a href="[https://github.com/shahabid75](https://github.com/shahabid75)">GitHub Profile\</a>
\</p>

\<p align="center">
&#x20; \<a href="[https://github.com/sornabyte](https://github.com/sornabyte)">
&#x20;   \<img src="[https://github.com/sornabyte.png](https://github.com/sornabyte.png)" width="140" height="140" alt="Sorna Islam"/>
&#x20; \</a>
&#x20; \&nbsp;\&nbsp;\&nbsp;
&#x20; \<a href="[https://github.com/Rakibul78600](https://github.com/Rakibul78600)">
&#x20;   \<img src="[https://github.com/Rakibul78600.png](https://github.com/Rakibul78600.png)" width="140" height="140" alt="Rakibul Islam"/>
&#x20; \</a>
\</p>

\<p align="center">
&#x20; \<a href="[https://github.com/sornabyte](https://github.com/sornabyte)">\<strong>Sorna Islam\</strong>\</a>
&#x20; \&nbsp;\&nbsp;\&nbsp;\&nbsp;\&nbsp;\&nbsp;
&#x20; \<a href="[https://github.com/Rakibul78600](https://github.com/Rakibul78600)">\<strong>Rakibul Islam\</strong>\</a>
\</p>

\<p align="center">
&#x20; \<a href="[https://github.com/sornabyte](https://github.com/sornabyte)">GitHub Profile\</a>
&#x20; \&nbsp; | \&nbsp;
&#x20; \<a href="[https://github.com/Rakibul78600](https://github.com/Rakibul78600)">GitHub Profile\</a>
\</p>

---

## Project Supervisor

\<p align="center">
&#x20; \<a href="[https://github.com/MehediHFaysal](https://github.com/MehediHFaysal)">
&#x20;   \<img src="[https://github.com/MehediHFaysal.png](https://github.com/MehediHFaysal.png)" width="160" height="160" alt="Project Supervisor"/>
&#x20; \</a>
&#x20; \<br/>
&#x20; \<strong>Project Supervisor\</strong>
&#x20; \<br/>
&#x20; \<a href="[https://github.com/MehediHFaysal/MahdiBuilds](https://github.com/MehediHFaysal/MahdiBuilds)">MahdiBuilds - GitHub Repository\</a>
\</p>

---

## Academic Information

| Category             | Information                           |
| -------------------- | ------------------------------------- |
| Institution          | Daffodil International University     |
| Project Title        | Clinic Appointment Scheduling System  |
| Project Type         | Software Engineering Capstone Project |
| Programming Language | C                                     |
| Programming Standard | C99                                   |
| Team Name            | NOVA CORE                             |
| Supervisor           | Project Supervisor                    |

---

## Conclusion

The Clinic Appointment Scheduling System demonstrates how fundamental C programming concepts can be applied to develop a practical clinic management application.

The system provides essential functionalities for patient registration, doctor management, doctor schedule management, and appointment handling through a simple console-based interface.

This project also provides practical experience in teamwork, modular programming, file handling, data validation, debugging, and collaborative software development.

---

\<p align="center">
&#x20; \<strong>Developed by Team NOVA CORE\</strong>
&#x20; \<br/>
&#x20; Daffodil International University
&#x20; \<br/>\<br/>
&#x20; \<img src="[https://img.shields.io/badge/Project-Completed-success?style=for-the-badge](https://img.shields.io/badge/Project-Completed-success?style=for-the-badge)" alt="Project Completed"/>
\</p>
