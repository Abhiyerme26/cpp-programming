#include <iostream>
using namespace std;

class A
{
public:
    // Constructor
    A()
    {
        cout << "Constructor Called" << endl;
    }

    // Destructor
    ~A()
    {
        cout << "Destructor Called" << endl;
    }
};

int main()
{
    A obj1;   // Constructor is called automatically

    cout << "Inside main function" << endl;

    return 0; // Destructor is called automatically before the program ends
}