#include <iostream>
using namespace std;

class Student {
public:
    string name;
    Student(string n) : name(n) {
        cout << "Constructor called for " << name << endl;
    }
    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    // Allocate single object
    Student *s1 = new Student("Bavi");
    delete s1;  // Destructor will be called

    // Allocate array of objects
    Student *s2 = new Student[2] { Student("Alice"), Student("Bob") };
    delete[] s2;  // Destructors called for all
    return 0;
}
