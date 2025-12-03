#include<iostream>
using namespace std;

class ThisClass{
    private:
    static int totalThisClass;
    
    public:
    ThisClass(){
        totalThisClass++;
    }

    void printNumberOfThisClassses(){
        cout << "Total number of this classses are: " << this->totalThisClass<< endl;
    }
};

int ThisClass::totalThisClass = 0;

int main(){
    ThisClass first;
    ThisClass second;
    ThisClass third;
    first.printNumberOfThisClassses();
}