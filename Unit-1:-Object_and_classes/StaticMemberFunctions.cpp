#include <iostream>
using namespace std;

class MyClass {
public:
    static int value;    // static data member

    static void show() {  // static member function
        cout << "value = " << value << endl;
    }
};

// Definition (and initialization) of the static data member
int MyClass::value = 100;

int main() {
    // Call static function via class name (no object needed)
    MyClass::show();     // prints “value = 100”

    // You can also change the static member, and call again
    MyClass::value = 200;
    MyClass::show();     // prints “value = 200”

    return 0;
}



#include <iostream>
using namespace std;

class Counter {
private:
    static int count;     // static data member: shared among all objects

public:
    // Constructor increments the count
    Counter() {
        ++count;
    }

    // Static member function declaration
    static int getCount();  

    // Also another static function defined inline
    static void resetCount() {
        count = 0;
    }
};

// Definition (and initialization) of static data member outside class
int Counter::count = 0;

// Definition of static member function outside the class
int Counter::getCount() {
    return count;
}

int main() {
    cout << "Initial count: " << Counter::getCount() << endl;  // 0

    Counter c1;
    Counter c2;
    cout << "After creating 2 objects: " << Counter::getCount() << endl;  // 2

    // Call static function using object (allowed, but less clear)
    cout << "Via obj, count: " << c1.getCount() << endl;

    // Reset count using static function
    Counter::resetCount();

    cout << "After reset: " << Counter::getCount() << endl;  // 0

    return 0;
}
