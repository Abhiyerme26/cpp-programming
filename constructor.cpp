#include <iostream>
using namespace std;

class A
{
public:
    // Default constructor
    A()
    {
        cout << "Default Constructor Called" << endl;
    }
};

int main()
{
    A obj1;   // Constructor is called automatically

    return 0;
}