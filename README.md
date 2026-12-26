# Clinic Appointment Scheduling System

**A C-Based Clinic Management Application**

**Team NOVA CORE**
Software Engineering Capstone Project
Daffodil International University

---

## Project Overview

The Clinic Appointment Scheduling System is a console-based application developed using the C programming language. The system is designed to simplify clinic operations by managing patient registration, doctor information, doctor schedules, and appointment booking.

The application provides separate portals for administrators and patients. It uses CSV files for data storage and demonstrates fundamental C programming concepts, including structures, functions, arrays, strings, conditional statements, loops, and file handling.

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
- Cancel appointments.
- Prevent double booking for the same doctor, date, and time slot.

### 5. Administrator Portal

- Access administrative functions.
- Add and manage doctors.
- View registered patients.
- View all appointments.
- Search and cancel appointments.
- Access Doctor Schedule Management.

### 6. Patient Portal

- Register as a new patient.
- View available doctors.
- Book appointments.
- Search appointment information.
- Cancel appointments.

## Application Modules

The system consists of the following major modules:

| Module                     | Description                                                           |
| -------------------------- | --------------------------------------------------------------------- |
| Patient Registration       | Patient information collection, validation, and registration          |
| Doctor Management          | Doctor profile and information management                             |
| Doctor Schedule Management | Doctor schedules and time-slot availability                           |
| Appointment Management     | Appointment booking, searching, cancellation, and conflict prevention |
| Administrator Management   | Administrative operations and record management                       |

## Application Menus

The application provides the following menu sections:

- Main Menu
- Administrator Portal
- Patient Portal
- Doctor Schedule Management

## Technologies Used

| Technology             | Purpose                               |
| ---------------------- | ------------------------------------- |
| C Programming Language | Application development               |
| C99 Standard           | Programming standard                  |
| GCC Compiler           | Compilation                           |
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

---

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

| File Name              | Description                        |
| ---------------------- | ---------------------------------- |
| `patients.csv`         | Stores patient records             |
| `doctors.csv`          | Stores doctor information          |
| `appointments.csv`     | Stores appointment records         |
| `doctor_schedules.csv` | Stores doctor schedule information |

CSV file handling helps preserve records between program executions.

## Installation and Execution

| File                   | Description                 |
| ---------------------- | --------------------------- |
| `patients.csv`         | Patient records             |
| `doctors.csv`          | Doctor information          |
| `appointments.csv`     | Appointment records         |
| `doctor_schedules.csv` | Doctor schedule information |

CSV file handling allows the application to preserve records between program executions.

---

## Installation & Execution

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

```bash
gcc -std=c99 -Wall -Wextra main.c Member2_DoctorSchedule/doctor_schedule.c -o clinic
```

### Step 4: Run the Application

For Windows:

```powershell
.\clinic.exe
```

## Team Information

**Team NOVA CORE**

The project was collaboratively developed by five team members as part of the Software Engineering Capstone Project at Daffodil International University.

\<table>   \<tr>     \<td align="center">       \<a href="[https://github.com/nusifora-exe](https://github.com/nusifora-exe)">         \<img src="[https://github.com/nusifora-exe.png](https://github.com/nusifora-exe.png)" width="120" height="120" alt="Nusrat Shifa"/>         \<br/>         \<strong>Nusrat Shifa\</strong>       \</a>       \<br/>       \<sub>GitHub Profile\</sub>     \</td>     \<td align="center">       \<a href="[https://github.com/ZMIramoni](https://github.com/ZMIramoni)">         \<img src="[https://github.com/ZMIramoni.png](https://github.com/ZMIramoni.png)" width="120" height="120" alt="Zamnatul Mowya Iramoni"/>         \<br/>         \<strong>Zamnatul Mowya Iramoni\</strong>       \</a>       \<br/>       \<sub>GitHub Profile\</sub>     \</td>     \<td align="center">       \<a href="[https://github.com/shahabid75](https://github.com/shahabid75)">         \<img src="[https://github.com/shahabid75.png](https://github.com/shahabid75.png)" width="120" height="120" alt="Shah Tasnim Abid"/>         \<br/>         \<strong>Shah Tasnim Abid\</strong>       \</a>       \<br/>       \<sub>GitHub Profile\</sub>     \</td>   \</tr>   \<tr>     \<td align="center">       \<a href="[https://github.com/sornabyte](https://github.com/sornabyte)">         \<img src="[https://github.com/sornabyte.png](https://github.com/sornabyte.png)" width="120" height="120" alt="Sorna Islam"/>         \<br/>         \<strong>Sorna Islam\</strong>       \</a>       \<br/>       \<sub>GitHub Profile\</sub>     \</td>     \<td align="center">       \<a href="[https://github.com/Rakibul78600](https://github.com/Rakibul78600)">         \<img src="[https://github.com/Rakibul78600.png](https://github.com/Rakibul78600.png)" width="120" height="120" alt="Rakibul Islam"/>         \<br/>         \<strong>Rakibul Islam\</strong>       \</a>       \<br/>       \<sub>GitHub Profile\</sub>     \</td>   \</tr> \</table>

## Project Supervisor

\<table>   \<tr>     \<td align="center">       \<a href="[https://github.com/MehediHFaysal/MahdiBuilds](https://github.com/MehediHFaysal/MahdiBuilds)">         \<img src="[https://github.com/MehediHFaysal.png](https://github.com/MehediHFaysal.png)" width="130" height="130" alt="Project Supervisor"/>         \<br/>         \<strong>Project Supervisor\</strong>       \</a>       \<br/>       \<sub>\<a href="[https://github.com/MehediHFaysal/MahdiBuilds](https://github.com/MehediHFaysal/MahdiBuilds)">GitHub Repository: MahdiBuilds\</a>\</sub>     \</td>   \</tr> \</table>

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

## Conclusion

The Clinic Appointment Scheduling System demonstrates how fundamental C programming concepts can be applied to develop a practical clinic management application.

The system provides essential functionalities for patient registration, doctor management, schedule management, and appointment handling through a simple console-based interface.

This project also provides practical experience in teamwork, modular programming, file handling, data validation, debugging, and collaborative software development.

---

**Developed by Team NOVA CORE**
**Daffodil International University**
