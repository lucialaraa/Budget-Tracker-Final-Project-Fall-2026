#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX_EXPENSES = 100;

// Gets the user's monthly income
double getIncome() {
    double income;

    while (true) {
        cout << "Enter your monthly income: $";
        cin >> income;

        if (cin.fail()) {
            cout << "Please enter a valid number.\n";
            cin.clear();
            cin.ignore(1000, '\\n');
        }
        else if (income < 0) {
            cout << "Income cannot be negative. Try again.\n";
        }
        else {
            return income;
        }
    }
}

// Gets the amount of an expense
double getExpenseAmount() {
    double amount;

    while (true) {
        cout << "Enter expense amount: $";
        cin >> amount;

        if (cin.fail()) {
            cout << "Please enter a valid number.\n";
            cin.clear();
            cin.ignore(1000, '\\n');
        }
        else if (amount <= 0) {
            cout << "Expense must be greater than zero.\n";
        }
        else {
            return amount;
        }
    }
}

// Displays the menu
void showMenu() {
    cout << "\n===== PERSONAL BUDGET TRACKER =====\n";
    cout << "1. Add an expense\n";
    cout << "2. View all expenses\n";
    cout << "3. View budget summary\n";
    cout << "4. Exit\n";
    cout << "Choose an option: ";
}

// Adds a new expense
void addExpense(string descriptions[], double amounts[], int &expenseCount) {
    if (expenseCount >= MAX_EXPENSES) {
        cout << "Expense list is full.\n";
        return;
    }

    cout << "Enter expense description: ";
    cin >> descriptions[expenseCount];

    amounts[expenseCount] = getExpenseAmount();

    expenseCount++;

    cout << "Expense added successfully!\n";
}

// Displays all expenses
void viewExpenses(const string descriptions[], const double amounts[], int expenseCount) {
    if (expenseCount == 0) {
        cout << "No expenses have been added yet.\n";
        return;
    }

    cout << "\n===== YOUR EXPENSES =====\n";

    for (int i = 0; i < expenseCount; i++) {
        cout << i + 1 << ". " << descriptions[i]
             << " - $" << fixed << setprecision(2)
             << amounts[i] << endl;
    }
}

// Calculates the total expenses
double calculateTotal(const double amounts[], int expenseCount) {
    double total = 0;

    for (int i = 0; i < expenseCount; i++) {
        total = total + amounts[i];
    }

    return total;
}

// Displays the budget summary
void showSummary(double income, const double amounts[], int expenseCount) {
    double total = calculateTotal(amounts, expenseCount);
    double remaining = income - total;

    cout << "\n===== BUDGET SUMMARY =====\n";
    cout << fixed << setprecision(2);

    cout << "Monthly income: $" << income << endl;
    cout << "Total expenses: $" << total << endl;
    cout << "Money remaining: $" << remaining << endl;

    if (remaining < 0) {
        cout << "Warning: You spent more than your income!\n";
    }
    else {
        cout << "You are within your monthly income.\n";
    }
}

// Main program
int main() {
    string descriptions[MAX_EXPENSES];
    double amounts[MAX_EXPENSES];

    int expenseCount = 0;
    int choice;

    cout << "Welcome to the Personal Budget Tracker!\n";

    double income = getIncome();

    do {
        showMenu();
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid choice. Enter a number from 1 to 4.\n";
            cin.clear();
            cin.ignore(1000, '\\n');
            choice = 0;
        }
        else if (choice == 1) {
            addExpense(descriptions, amounts, expenseCount);
        }
        else if (choice == 2) {
            viewExpenses(descriptions, amounts, expenseCount);
        }
        else if (choice == 3) {
            showSummary(income, amounts, expenseCount);
        }
        else if (choice == 4) {
            cout << "Thank you for using the Personal Budget Tracker!\n";
        }
        else {
            cout << "Invalid choice. Please choose 1-4.\n";
        }

    } while (choice != 4);

    return 0;
}
