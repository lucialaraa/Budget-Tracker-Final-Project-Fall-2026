# Budget-Tracker-Final-Project-Fall-2026
Personal Budget Tracker

Created by: Lucia Lara Alvarez


Course Project: C++ Final Project

Project Description

The Personal Budget Tracker is a C++ program that helps users manage their monthly income and expenses. Users can enter their income, add expenses, view a list of their expenses, and calculate how much money they have left. The program also displays a warning when expenses exceed the user's income.

Main Features

•	Enter Monthly Income: Allows users to enter their monthly income.

•	Add Expenses: Allows users to record expenses and their amounts.

•	View Expenses: Displays a list of all recorded expenses.

•	Budget Summary: Calculates total expenses and remaining money.

•	Overspending Warning: Displays a warning when expenses exceed the user's income.

C++ Concepts Used

This project demonstrates several concepts learned in class:
1.	Variables and Data Types: Uses integers, doubles, and strings to store information.
2.	Input and Output: Uses cin and cout to receive information from users and display results.
3.	Conditional Statements: Uses if, else if, and else statements to make decisions and validate input.
4.	Loops: Uses while, for, and do-while loops to repeat instructions.
5.	Functions: Separates the program into functions to organize different tasks.
6.	Arrays: Stores expense descriptions and amounts.
7.	Calculations: Uses arithmetic expressions to calculate total expenses and remaining income.

Required Files

•	BudgetTracker.cpp — Contains the C++ source code.

•	README.md – Contains the project description and instructions.

•	TestEvidence.md – Contains the project testing information.

•	Budget_Tracker_Presentation.pptx – Contains the project presentation.

•	SpeakerNotes.md – Contains the presentation notes.

•	Screenshots/ – Contains screenshots showing the program working.

How to Compile and Run

This project can be run using the online C++ compiler at cpp.sh.

1.	Open https://cpp.sh/ in your browser.

2.	Open the BudgetTracker.cpp file from the project.

3.	Copy the entire C++ source code.

4.	Paste the code into the cpp.sh editor.

5.	Make sure the compiler is set to C++11 or a newer version.

6.	Click the Run button.

7.	Enter your monthly income and follow the menu instructions to use the program.


Sample Input and Expected Results
Example:

•	Monthly income: $2,500

•	Rent: $900

•	Groceries: $250


Expected budget summary:

•	Monthly income: $2,500.00

•	Total expenses: $1,150.00

•	Money remaining: $1,350.00

•	Message: You are within your monthly income.
Testing


The program should be tested using normal inputs, invalid inputs, and boundary situations.
Test cases include:

1.	Entering a valid monthly income.

2.	Adding multiple expenses.

3.	Entering a negative income.

4.	Entering an expense of zero.

5.	Choosing an invalid menu option.

6.	Viewing expenses when the list is empty.

7.	Entering letters instead of a number for a menu choice.

See TestEvidence.md for the test cases and their results.


Known Limitations

•	The program can store up to 100 expenses at a time.

•	Expense descriptions must be one word.

•	Expenses are not saved after the program closes.

•	The program tracks one monthly income amount.

•	The program runs in a console and does not have a graphical interface.


Sources and Acknowledgments

•	Course materials and C++ programming concepts covered in class.

•	ChatGPT was used for assistance with project planning, understanding programming concepts, code explanations, and README organization.
