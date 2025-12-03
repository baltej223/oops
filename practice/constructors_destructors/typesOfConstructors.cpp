#include<iostream>
using namespace std;

class Example{
    int value=0;
    public:
    Example(){
        this->value=0;
        cout << "Default constructor called\n";
    }

    Example(int v){
        this->value = v;
        cout << "Parametrized Constructor called.\n";
    }

    Example(int v, int a){
        this->value = v+a; 
    }

    Example(Example &forCopy){
        cout << "Copy Constructor called.\n"
;       this->value = forCopy.value
;}
};

int main(){
    Example ex = *new Example(1);
    Example ex(1);
    Example a;
    Example b(1);
    Example c(1, 2);
    Example d(ex);
    Example e = d;
}