// Deconstructor is  a special member function, automatically called when the object is destroyed (goes out of scope, or is deleted). 
// Name same as the class name, but preceded by a tilde ~. 
// Also has no return type, and no parameters. 
// Only one destructor per class. Cannot be overloaded.
// Its job is cleanup — deallocating resources, memory, etc.

#include <iostream>
using namespace std;

class Demo {
public:
    // Constructor
    Demo() {
        cout << "Constructor: object is being created." << endl;
    }

    // Destructor
    ~Demo() {
        cout << "Destructor: object is being destroyed." << endl;
    }
};

int main() {
    cout << "Entering main." << endl;
    {
        Demo obj;   // constructor called here
        cout << "Inside the block." << endl;
    } // obj goes out of scope here — destructor is called

    cout << "Leaving main." << endl;
    return 0;
}
