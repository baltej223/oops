#include<iostream>
using namespace std;

class Student{
    static int number;

    public:
    string name;
    int roll_number;

    Student(string name = "Test Name", int roll_num = 0){
        this->name  = name;
        this->roll_number = roll_number;
    }

    ~Student(){
        
    }
};

int main(){
    Student *arr = new Student[200];

    return 0;
}