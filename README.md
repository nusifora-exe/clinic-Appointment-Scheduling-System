

# Clinic Appointment Scheduling System

**Team NOVA CORE | Academic Capstone Project**

A console-based Clinic Appointment Scheduling System developed using the C programming language. The application helps manage doctors, patients, doctor schedules, and appointments through a menu-driven interface.

---

## About the Project

The Clinic Appointment Scheduling System is a C-based application designed to simplify basic clinic management activities. It provides separate administrative and patient menus to perform different operations.

The system uses CSV files for storing and retrieving records. This allows information to remain available even after the application is closed and restarted.

## Project Objectives

- Manage patient registration and information.
- Maintain doctor information.
- Create and manage doctor schedules.
- Manage appointment bookings.
- Search and cancel appointments.
- Store records using CSV file handling.
- Apply structured and modular programming concepts in C.

## Key Features

### 1. Administrator Management

- Add and view doctors.
- View registered patients.
- View all appointments.
- Search appointments.
- Cancel appointments.
- Access doctor schedule management.

### 2. Patient Management

- Register new patients.
- View and manage appointment-related information.
- Search appointments.

### 3. Doctor Management

- Store doctor information.
- Maintain doctor names and specializations.
- Manage doctor availability.

### 4. Doctor Schedule Management

- View the doctor list.
- Search doctors.
- Update doctor information.
- Add doctor schedules.
- View doctor schedules.
- Manage schedule slot availability.
- Delete doctor schedules.
- Detect overlapping schedules.

### 5. Appointment Management

- Book appointments.
- Search appointment records.
- View appointment information.
- Cancel appointments.

## Technologies Used

| Technology             | Purpose                        |
| ---------------------- | ------------------------------ |
| C Programming Language | Application development        |
| C99                    | Programming standard           |
| GCC                    | Compilation                    |
| Visual Studio Code     | Code editor                    |
| CSV File Handling      | Data storage                   |
| Git                    | Version control                |
| GitHub                 | Code hosting and collaboration |

## C Programming Concepts

The project applies the following C programming concepts:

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

**Note:** The CSV files are used for application data storage. They may be created or updated when the application runs. Patient Registration is integrated into the root `main.c` file.

## Requirements

Before running the project, make sure the following are installed:

- GCC Compiler (MinGW-w64 on Windows).
- Visual Studio Code or another C-compatible code editor.
- Git (for cloning the repository).

## Installation and Execution

- GCC Compiler (MinGW-w64 on Windows).
- Visual Studio Code or another C-compatible editor.
- Git.

### Step 1: Clone the Repository

```bash
git clone https://github.com/nusifora-exe/clinic-Appointment-Scheduling-System.git
```

### 2. Open the Project Folder

```bash
cd clinic-Appointment-Scheduling-System
```

### 3. Compile the Integrated Application

Run the following command from the project root directory:

```bash
gcc -std=c99 -Wall -Wextra main.c Member2_DoctorSchedule/doctor_schedule.c -o clinic.exe
```

### 4. Run the Application

**Windows:**

```powershell
.\clinic.exe
```

**Linux / macOS:**

```bash
./clinic
```

## Data Storage

The application uses CSV (Comma-Separated Values) files to store and retrieve information.

| File Name              | Stored Information                    |
| ---------------------- | ------------------------------------- |
| `patients.csv`         | Patient records                       |
| `doctors.csv`          | Doctor information                    |
| `appointments.csv`     | Appointment records                   |
| `doctor_schedules.csv` | Doctor schedule and slot availability |

The application uses C file handling functions to read and write records. The stored information can be loaded again when the application restarts, provided the files are available and the save operation completes successfully.

## Future Improvements

Potential improvements include:

- Patient login and authentication.
- Improved administrative authentication.
- More comprehensive date and time validation.
- Enhanced doctor availability management.
- Appointment reports and summaries.
- Automated appointment reminders.
- Graphical User Interface (GUI).
- Database integration.

---

## Project Team — NOVA CORE

**Meet the team behind the project.**

\<table align="center">   \<tr>     \<td align="center">       \<a href="[https://github.com/nusifora-exe](https://github.com/nusifora-exe)">         \<img src="[https://github.com/nusifora-exe.png](https://github.com/nusifora-exe.png)" width="100" height="100" alt="Nusrat Shifa" />         \<br />         \<b>Nusrat Shifa\</b>       \</a>       \<br />       \<sub>Team Leader\</sub>     \</td>     \<td align="center">       \<a href="[https://github.com/zmiramoni](https://github.com/zmiramoni)">         \<img src="[https://github.com/zmiramoni.png](https://github.com/zmiramoni.png)" width="100" height="100" alt="Zannatul Mowya Iramoni" />         \<br />         \<b>Zannatul Mowya Iramoni\</b>       \</a>       \<br />       \<sub>Member 2\</sub>     \</td>     \<td align="center">       \<a href="[https://github.com/shahabid75](https://github.com/shahabid75)">         \<img src="[https://github.com/shahabid75.png](https://github.com/shahabid75.png)" width="100" height="100" alt="Shah Tasnim Abid" />         \<br />         \<b>Shah Tasnim Abid\</b>       \</a>       \<br />       \<sub>Team Member\</sub>     \</td>   \</tr>   \<tr>     \<td align="center">       \<a href="[https://github.com/Rakibul78600](https://github.com/Rakibul78600)">         \<img src="[https://github.com/Rakibul78600.png](https://github.com/Rakibul78600.png)" width="100" height="100" alt="Md. Rakibul Islam" />         \<br />         \<b>Md. Rakibul Islam\</b>       \</a>       \<br />       \<sub>Team Member\</sub>     \</td>     \<td align="center">       \<a href="[https://github.com/sornabyte](https://github.com/sornabyte)">         \<img src="[https://github.com/sornabyte.png](https://github.com/sornabyte.png)" width="100" height="100" alt="Shorna Islam" />         \<br />         \<b>Shorna Islam\</b>       \</a>       \<br />       \<sub>Team Member\</sub>     \</td>     \<td>\</td>   \</tr> \</table>

## Project Supervisor

\<p align="center">   \<a href="[https://github.com/MehediHFaysal](https://github.com/MehediHFaysal)">     \<img src="[https://github.com/MehediHFaysal.png](https://github.com/MehediHFaysal.png)" width="110" height="110" alt="Mehedi Hasan Faysal" />     \<br />     \<b>Mehedi Hasan Faysal\</b>   \</a>   \<br />   \<sub>Project Supervisor\</sub> \</p>

## Academic Information

| Category             | Details                              |
| -------------------- | ------------------------------------ |
| Project Name         | Clinic Appointment Scheduling System |
| Team Name            | NOVA CORE                            |
| Project Type         | Academic Capstone Project            |
| Programming Language | C                                    |
| Programming Standard | C99                                  |
| Application Type     | Console-Based Application            |
| Data Storage         | CSV File Handling                    |

---

**Developed by Team NOVA CORE.**

