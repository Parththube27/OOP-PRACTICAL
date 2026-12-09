#include <iostream>
#include <fstream>
#include <string>

using namespace std;


void addEmployee() {
    int id;
    string name, department;
    double salary;

    
    ofstream outFile("employees.txt", ios::app);

    cout << "\nEnter Employee ID: ";
    cin >> id;
    cin.ignore(); 

    cout << "Enter Full Name: ";
    getline(cin, name);

    cout << "Enter Department: ";
    getline(cin, department);

    cout << "Enter Salary: ";
    cin >> salary;

    
    outFile << id << "|" << name << "|" << department << "|" << salary << "\n";
    outFile.close(); 

    cout << "Employee saved!\n";
}

void displayEmployees() {
    
    ifstream inFile("employees.txt");

    
    if (!inFile) {
        cout << "\nNo records found yet.\n";
        return;
    }

    string id, name, department, salary;
    cout << "\n--- HR Employee List ---\n";

    
    while (getline(inFile, id, '|')) {
        getline(inFile, name, '|');
        getline(inFile, department, '|');
        getline(inFile, salary); 

        cout << "ID: " << id
             << " | Name: " << name
             << " | Dept: " << department
             << " | Salary: $" << salary << "\n";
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
        cin >> choice;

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