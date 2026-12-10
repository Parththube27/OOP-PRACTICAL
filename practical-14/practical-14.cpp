#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <limits>
#include <iomanip>

using namespace std;

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addEmployee() {
    int id;
    string name, department;
    double salary;

    cout << "\nEnter Employee ID: ";
    while (!(cin >> id)) {
        cout << "Invalid ID. Please enter a numeric ID: ";
        clearInputBuffer();
    }
    clearInputBuffer();

    cout << "Enter Full Name: ";
    getline(cin, name);
    if (name.find('|') != string::npos) {
        cout << "Error: Name cannot contain the '|' character.\n";
        return;
    }

    cout << "Enter Department: ";
    getline(cin, department);
    if (department.find('|') != string::npos) {
        cout << "Error: Department cannot contain the '|' character.\n";
        return;
    }

    cout << "Enter Salary: ";
    while (!(cin >> salary) || salary < 0) {
        cout << "Invalid salary. Please enter a positive number: ";
        clearInputBuffer();
    }
    clearInputBuffer();

    ofstream outFile("employees.txt", ios::app);
    if (!outFile) {
        cout << "Error: Could not open file for writing.\n";
        return;
    }

    outFile << id << "|" << name << "|" << department << "|" << fixed << setprecision(2) << salary << "\n";
    outFile.close();

    cout << "Employee saved!\n";
}

void displayEmployees() {
    ifstream inFile("employees.txt");

    if (!inFile) {
        cout << "\nNo records found yet.\n";
        return;
    }

    string line;
    bool hasRecords = false;
    cout << "\n--- HR Employee List ---\n";

    while (getline(inFile, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string id, name, department, salary;

        if (getline(ss, id, '|') &&
            getline(ss, name, '|') &&
            getline(ss, department, '|') &&
            getline(ss, salary)) {
            
            hasRecords = true;
            cout << "ID: " << id
                 << " | Name: " << name
                 << " | Dept: " << department
                 << " | Salary: $" << salary << "\n";
        }
    }

    if (!hasRecords) {
        cout << "No employee records to display.\n";
    }

    inFile.close();
}

int main() {
    int choice = 0;

    while (choice != 3) {
        cout << "\n=== HR Portal ===\n";
        cout << "1. Add Employee\n";
        cout << "2. View All Employees\n";
        cout << "3. Exit\n";
        cout << "Choose an option: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number (1-3).\n";
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        if (choice == 1) {
            addEmployee();
        } else if (choice == 2) {
            displayEmployees();
        } else if (choice == 3) {
            cout << "Goodbye!\n";
        } else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
