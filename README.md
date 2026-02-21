📊 STL-Based Data Analytics Tool in C++

📌 Project Overview
This project is a command-line based Data Analytics Tool developed using C++. It reads large CSV datasets and performs various data processing operations such as sorting, filtering, grouping, and statistical analysis using Standard Template Library (STL) containers and algorithms.

The aim of this project is to understand the practical implementation of STL in real-world data manipulation tasks.

🚀 Features

Read and process CSV dataset

Display complete dataset

Filter data based on column values

Sort dataset by selected column

Group data and calculate sum (Group By operation)

Calculate Mean and Median of numeric columns

Measure execution time for sorting operations

🛠️ Technologies Used

C++

STL (Vector, Map)

STL Algorithms (sort, copy_if, accumulate)

File Handling

Lambda Functions

Chrono Library (Performance Measurement)

📂 Dataset Format

Sample CSV File:

Name,Department,Age,Salary
Alice,HR,30,50000
Bob,IT,25,60000
Charlie,IT,28,65000
David,Finance,35,70000
Eva,HR,32,52000
Frank,Finance,29,58000


▶️ How to Run the Project
Step 1: Compile the Code
Open terminal in project folder and run:
g++ main.cpp -o analytics
Step 2: Execute the Program
.\analytics


📋 Menu Options
Option	Function
1	Display Data
2	Filter Data
3	Sort Data
4	Group By Sum
5	Column Statistics
6	Exit


📈 Time Complexity Analysis
Operation	Complexity
Load CSV	O(n)
Filter Data	O(n)
Sort Data	O(n log n)
Group By	O(n log k)
Mean/Median	O(n)


🎯 Learning Outcomes

Understanding of STL containers and algorithms

Implementation of lambda expressions

File handling in C++

Time complexity analysis

Performance measurement using chrono

📎 GitHub Repository
https://github.com/atharv2046/STL-Data-Analytics-Tool
~
