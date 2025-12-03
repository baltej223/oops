#include<iostream>
using namespace std;

class Student{
    public:
    string name = "";
    int roll_number;

    static int totalStudents;
    
    Student(string name, int roll_number)
    :name(name), roll_number(roll_number){
        if (roll_number<0){
            cout << "Roll Number can't be negative.\n";
            exit(1);
        }
        totalStudents+=1;
    }

    Student(){
        this->name="";
        this->roll_number = 0;

        totalStudents+=1;
    }

    int GetTotalNumberOfStudents(){
        return this->totalStudents;
    }
    
};

int Student::totalStudents = 0;

int main(){
    Student s1 = *new Student("Baltej", 07);

    Student n1 ;
    Student n2;

    cout << s1.name;
    cout << s1.GetTotalNumberOfStudents();
}