\# Module 4: Double Booking Prevention



\## 1. Introduction

This module is designed to prevent multiple patients from booking the same doctor's appointment at the same date and time.



\## 2. Objective

\- Prevent duplicate appointment bookings.

\- Check existing appointment records.

\- Allow booking when a slot is available.



\## 3. Implementation

The `is\_slot\_booked()` function checks whether a doctor already has an active appointment at the selected date and time.



It uses:

\- Doctor ID

\- Appointment Date

\- Appointment Time

\- Appointment Status



\## 4. Testing

The system was tested by attempting to book the same doctor's time slot twice.



Expected result: The second booking is rejected if the slot is already booked.



\## 5. Conclusion

This module helps prevent duplicate appointments and maintains proper appointment scheduling.

