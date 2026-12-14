AI Reflection

Tools Used:
I used Gemini to review my initial plan and troubleshoot a file-open error when testing my input file.

Design Decision:
I chose to implement Insertion Sort instead of Bubble Sort because Insertion Sort avoids unnecessary swaps when records are already close to alphabetical order and shifts elements cleanly using temporary variables. I also adjusted the column widths from equal spacing to specific named constants (12 for names, 8 for IDs, and 6 for GPAs) with right-aligned numbers so the decimal points in the GPA column line up vertically.

Specific Check:
When I first ran the program, it failed to open the input file because of a filename mismatch (students.txt instead of student.txt). This confirmed that my is_open() error check properly catches missing files and exits early instead of creating a blank output file. After fixing the filename to student.txt and running all test cases, I verified in sorted_student.txt that John remained paired with ID 1001 and GPA 3.9.

Learning:
I can now write a file-reading loop, synchronize parallel arrays during an insertion sort, and align output columns with setw on my own. I still want to practice tracing nested loop indices without writing them out on paper first.
