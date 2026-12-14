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

---

Test Records

| Test Case | Input Data | Expected Result | Actual Output | Match? |
| :--- | :--- | :--- | :--- | :--- |
| 1. Assigned five records | Alex 1023 3.8, Maria 1044 3.2, John 1001 3.9, Zoe 1066 2.7, Brian 1033 3.6 | Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7 | Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7 | Yes |
| 2. Already sorted order | Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7 | Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7 | Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7 | Yes |
| 3. Reverse name order | Zoe 1066 2.7, Maria 1044 3.2, John 1001 3.9, Brian 1033 3.6, Alex 1023 3.8 | Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7 | Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7 | Yes |
| 4. Five fictional records | Liam 2010 3.5, Emma 2005 3.9, Noah 2022 2.8, Ava 2001 3.7, Sophia 2018 3.4 | Ava 2001 3.7, Emma 2005 3.9, Liam 2010 3.5, Noah 2022 2.8, Sophia 2018 3.4 | Ava 2001 3.7, Emma 2005 3.9, Liam 2010 3.5, Noah 2022 2.8, Sophia 2018 3.4 | Yes |
| 5. Missing student.txt | Renamed student.txt temporarily so it cannot be found | Error message displayed; program exits without claiming success | Error: Could not open student.txt | Yes |
| 6. Final run restored | Restored assigned 5 records in student.txt | Aligned columns in sorted_student.txt matching assigned order | Aligned columns in sorted_student.txt matching assigned order | Yes |

---

Code Explanation

1. Reading the three fields and keeping records together:
The while loop reads each line using stream extraction (inFile >> names[count] >> ids[count] >> gpas[count]). Because all three values are stored at the same index (count) across three parallel arrays, every student name stays linked to its matching ID and GPA. During sorting, whenever a name is shifted to a new index, its corresponding ID and GPA are copied and shifted to that exact same index.

2. Sorting algorithm and trace:
This program uses Insertion Sort. Starting with the assigned array [Alex, Maria, John, Zoe, Brian]:
- On pass i = 1 (Maria): Alex is already less than Maria, so Maria stays at index 1.
- On pass i = 2 (John): tempName is "John". The inner loop sees that "Maria" > "John", so Maria (along with 1044 and 3.2) shifts right to index 2. Next, "Alex" > "John" is false, so the loop stops and John (along with 1001 and 3.9) is placed at index 1. The list is now [Alex, John, Maria, Zoe, Brian].

3. Handling already-sorted and reverse-ordered files:
For an already-sorted file, the inner while condition (names[j] > tempName) is immediately false on every pass, so zero shifts occur and the original order stays intact. For a reverse-ordered file, the inner while loop shifts every preceding element one position to the right until j reaches -1, placing the smallest name at index 0 on every pass.

4. Role of fstream, setw, working directory, and file-open checks:
- fstream provides ifstream and ofstream so the program can read data from student.txt and write results to sorted_student.txt.
- setw sets fixed column widths (12 for name, 8 for ID, and 6 for GPA) so the text aligns neatly into columns instead of running together.
- Working directory: Relative filenames like "student.txt" look in the active working directory, so student.txt must be in the same folder where the executable runs.
