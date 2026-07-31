#include <iostream>
#include <string>

using namespace std;

class Student
{
private:
    string name;
    int rollNo;
    float marks;

public:
    void inputDetails()
    {
        cout << "Enter Student Name: ";
        getline(cin >> ws, name);

        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void displayDetails() const
    {
        cout << "\n----- Student Details -----" << endl;
        cout << "Name      : " << name << endl;
        cout << "Roll No.  : " << rollNo << endl;
        cout << "Marks     : " << marks << endl;
    }
};

int main()
{
    Student s[5];

    cout << "Enter Details of 5 Students\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        s[i].inputDetails();
    }

    cout << "\n\n===== Details of All Students =====\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "\nStudent " << i + 1;
        s[i].displayDetails();
    }

    return 0;
}
