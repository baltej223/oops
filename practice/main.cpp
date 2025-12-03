#include <iostream>
using namespace std;

class Student{
    string name;
    int age;
    
    public:
    Student(){
        this->name = "Unknown";
        this->age = 0;
    }

    Student(string name, int age){
        this->name = name;
        this->age = age;
    }

    void display(){
        cout << "The student name is "<< name << " and the age is" << age;
    }

    ~Student(){
        cout << "Destructor called\n";
    }
    
};

int main(){
    Student *s1 = new Student;
    Student *s2 = new Student("baltej singh", 19);
    
    delete s1;
    delete s2;
}