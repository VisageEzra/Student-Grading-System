# Student Grading System

A simple C++ console application for recording student marks, calculating averages, assigning grades, and saving reports to a text file.

I made this aorund May or June of 2025. At the time of documenting this(May 2026), it was about a year ago. This was a project for my course Programming Fundamentals. Its an evidence of how much I've grown as a programmer over the years. The logic feels basic today, but this project represents my foundation in Programming Fundamentals and my ability to manage a full development lifecycle. From input handling to file I/O.

## Features

- Add one or more students
- Enter student name and matrix number
- Record marks for 7 predefined subjects
- Validate marks in the range 0-100
- Calculate average score for each student
- Determine grade and pointer based on average
- Save student reports to `student_report.txt`
- View saved reports from the external file

## Subjects

The program uses the following subjects by default:

1. Networking & Data Comm
2. Algebra & Calculus
3. Programming Fundamentals
4. Computer Architecture
5. English for Career Development
6. Philosophy & Current Issues
7. Co-Curriculum

## Build Instructions

Use a C++ compiler such as `g++` to compile the program.

```bash
g++ StudentGradingSystem.cpp -o StudentGradingSystem.exe
```

## Usage

1. Run the compiled program:

```bash
StudentGradingSystem.exe
```

2. Choose an option from the menu:
   - `1` to add new student data
   - `2` to view saved report
   - `3` to exit

3. When adding new student data:
   - Enter the number of students
   - Provide each student's name and matrix number
   - Enter marks for all 7 subjects

4. The report is saved to `student_report.txt`.

## Output

- `student_report.txt` is appended with each student report.
- Use menu option `2` to read and display saved reports.

## Notes

- The program clears the console screen between operations using `system("cls")`, so it is intended for Windows.
- The saved report file is opened in append mode, so repeated runs will add more results to the same file.

## File

- `StudentGradingSystem.cpp` - main program source code
