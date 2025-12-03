#include<iostream>
using namespace std;

class counter{
    public:

    int value = 0;

    counter &increment(){
        this->value++;
        return *this;
    }

    void show(){
        cout << this->value;
    }
};


int main(){
    counter c;
    c.increment().increment().increment().show();
}

