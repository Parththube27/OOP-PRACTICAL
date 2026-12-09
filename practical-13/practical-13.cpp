// A college intends to preserve student information even after the application
// is closed. Design a module that stores student records permanently in a file and retrieves them
// whenever required.


#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    int roll;
    string name;
    float marks;

    ofstream file("student.txt",ios::app);

    cout<<"Enter your roll number: ";
    cin>>roll;

    cout<<"Enter your name: ";
    cin>>ws;
    getline(cin,name);

    cout<<"Enter your marks: ";
    cin>>marks;

    file<<roll<<endl;
    file<<name<<endl;
    file<<marks<<endl;

    file.close();

    cout << "\nStudent record saved successfully!" << endl;
    
    ifstream readfile("studen.txt");

    cout << "\nStudent Records:" << endl;

    while (readfile >> roll)
    {
        readfile >> ws;
        getline(readfile, name);
        readfile >> marks;

        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    readfile.close();

    return 0;
}
