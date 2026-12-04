# cpp-student-grading-system

C++ Student Grading System
Project Overview

This project is an academic C++ application developed to process student test responses, calculate test scores, and assign letter grades based on a predefined answer key.

The application reads student information and test responses from an external text file and generates formatted grading results.

Technologies Used
C++
iostream
fstream
string
Programming Concepts Demonstrated
Functions and modular programming
Arrays and string manipulation
Conditional statements
Nested loops
File input and output
Mathematical calculations
Basic file error handling


Application Features
Reads student names and test responses from a text file.
Compares student answers against a predefined answer key.
Calculates raw test scores.
Converts numerical percentages into letter grades.
Displays formatted student grading results.


What I Learned
This project strengthened my understanding of C++ programming, file processing, functions, arrays, conditional logic, and application output formatting.

It also provided experience working with external data files and organizing application functionality into separate functions.

Project Status

Academic coursework project. Further improvements may include expanded input validation, improved error handling, and more flexible file processing.

Testing and Validation

During development, I tested the application using multiple student records and different answer combinations.

Test scenarios included:

All correct answers.
All incorrect answers.
Alternating True/False answers.
Different combinations of correct and incorrect responses.
Blank answer positions represented by spaces.
Invalid answer characters.
Answer strings containing additional characters.

These tests helped evaluate the application's scoring calculations, input processing, and behavior when encountering unexpected data.

Testing Observations

Testing revealed that the application processes the first 20 answer positions. Additional characters beyond those positions are ignored, while shorter answer strings require additional validation to prevent invalid string access.

This provided an opportunity to examine input boundaries and identify areas for future improvement.
