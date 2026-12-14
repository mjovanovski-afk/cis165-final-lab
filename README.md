Final Lab: Read, Sort, and Write Records
Course Section: CIS-165-B030

---

Initial Plan

Inputs:
Read up to 50 student records (name, ID, and GPA) from student.txt located in the working directory.

Variables and Arrays:
Use three parallel arrays (names[], ids[], gpas[]) along with a count variable to track the number of records loaded. Use named constants for array capacity (MAX_STUDENTS = 50), file names, and column widths (NAME_WIDTH = 12, ID_WIDTH = 8, GPA_WIDTH = 6).

Checks:
Verify that inputFile opens before reading and outputFile opens before writing. If either file fails to open, display an error message and exit the program immediately.

Sorting Logic:
Use nested loops to perform an insertion sort in ascending alphabetical order by name. Whenever a name shifts to a new index, shift the corresponding ID and GPA at that same index so each record stays intact.

Outputs:
Write the sorted records to sorted_student.txt with aligned columns using setw, left, right, fixed, and setprecision(1). Display a confirmation message when finished.

---

How to Run

1. Open OnlineGDB, select C++17 as the language, and paste the code into main.cpp (or upload sort_students.cpp).
2. Add a second file in the working directory named student.txt containing the five input records.
3. Click Run to execute the program and generate sorted_student.txt.
