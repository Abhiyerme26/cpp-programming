#include <iostream>
#include <string>

using namespace std;

class Employee
{
private:
    string name;
    string address;
    string contact;
    int id;
    int salary;

public:
    void input()
    {
        cout << "Enter the employee name: ";
        cin >> name;

        cout << "Enter the employee address: ";
        cin >> address;

        cout << "Enter the employee contact: ";
        cin >> contact;

        cout << "Enter the employee ID: ";
        cin >> id;

        cout << "Enter the employee salary: ";
        cin >> salary;
    }

    void display()
    {
        cout << "\n----- Employee Details -----\n";
        cout << "Name    : " << name << endl;
        cout << "Address : " << address << endl;
        cout << "Contact : " << contact << endl;
        cout << "ID      : " << id << endl;
        cout << "Salary  : " << salary << endl;
    }
};

int main()
{
    Employee emp;

    emp.input();
    emp.display();

    return 0;
}
