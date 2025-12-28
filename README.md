🎓 Student Management System (C++)
A robust, console-based CRUD (Create, Read, Update, Delete) application designed to streamline student record management. This project demonstrates core programming concepts including File I/O, Data Structures, and Algorithmic Sorting.

🚀 Features
Persistent Data Storage: Uses fstream to save student records to a .txt file, ensuring data is kept even after the program is closed.

Automatic Grading Engine: Calculates percentages based on 5 subjects and assigns grades (A, B, C, or F) automatically.

Dynamic Search: Search for students by ID, Name (supports partial matches), or Grade.

Multi-Criteria Sorting: Organize your data by:

Alphabetical Order (Name A-Z)

Academic Performance (Percentage High → Low)

Age (Low → High)

Complete Record Management: Fully functional Update and Delete modules to keep the database current.

Formatted UI: Utilizes iomanip for a clean, tabular display of data in the console.

🛠️ Technical Stack
Language: C++

Paradigm: Procedural Programming with Structures

Libraries: * <fstream>: For file handling and persistence.

<iomanip>: For advanced console output formatting.

<iostream>: For standard input/output.

📂 File Structure
main.cpp: The primary source code containing the menu logic and functions.

data123.txt: The database file where student records are stored in a human-readable format.

💻 How to Run
Clone the Repository:

Bash

git clone https://github.com/TheSilentCompiler/Student_Management_system.git
Compile the Code: Using G++:

Bash

g++ main.cpp -o StudentSystem
Run the Executable:

Bash

./StudentSystem
📝 Future Enhancements
[ ] Implementation of Linked Lists for dynamic memory management.

[ ] Password protection for administrative access.

[ ] Exporting data to CSV format for Excel compatibility.

👤 Author
Muhammad Bilal
