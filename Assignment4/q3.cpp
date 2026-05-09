#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor called\n";
    }
};

int main() {
    cout << "Creating object d1\n";
    Demo d1;

    cout << "\nCreating object d2 inside block\n";
    {
        Demo d2;
        cout << "Inside block\n";
    } // d2 destroyed

    cout << "\nBack to main\n";

    return 0;
}