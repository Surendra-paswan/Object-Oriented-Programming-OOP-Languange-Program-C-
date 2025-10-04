// A special member function of a class. 
// Name is the same as the class name. 
// It has no return type, not even void. 
// It is automatically called when an object of that class is created. 
// Used to initialize the data members, allocate resources etc.

#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    // Constructor (parameterized)
    Person(const string& n, int a) {
        name = n;
        age = a;
        cout << "Constructor: Created Person " << name
             << " aged " << age << "\n";
    }
};

int main() {
    Person p1("Alice", 30);  // Constructor is called here
    // Output: Constructor: Created Person Alice aged 30
    return 0;
}
