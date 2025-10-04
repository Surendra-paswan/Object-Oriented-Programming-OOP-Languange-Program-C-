// A virtual base class in C++ is used to avoid multiple copies of a base class when it is inherited indirectly through multiple paths in a diamond inheritance scenario.

#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "Class A function\n";
    }
};

// Virtual base class
class B : virtual public A { };
class C : virtual public A { };

class D : public B, public C { };

int main() {
    D obj;
    obj.show();  // ✅ Works fine: only one copy of A exists
    return 0;
}
