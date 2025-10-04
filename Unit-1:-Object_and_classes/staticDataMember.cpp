#include <iostream>
using namespace std;

class MyClass {
public:
    // Declaration of static data member
    static int count;

    MyClass() {
        ++count;
    }

    static void printCount() {
        cout << "Count = " << count << "\n";
    }
};

// Definition (and initialization) of static member outside the class
int MyClass::count = 0;

int main() {
    MyClass a;
    MyClass b;
    MyClass::printCount();   // prints: Count = 2

    // You can also access via object (but using class name is preferred)
    cout << "Via object, a.count = " << a.count << "\n";

    return 0;
}
