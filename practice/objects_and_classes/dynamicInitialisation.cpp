#include<iostream>
#include <math.h>

using namespace std;

class RTriangle{
    int base = 0;
    int height = 0;
    double hypotinues = 0;
    
    public:
    RTriangle(int base, int height){
        this->base = base;
        this->height = height;
        this->hypotinues = pow((base^2)+(height^2), 0.5);
    }

    void printDiamentions(){
        cout << "The base is: " << base << "\nThe height is " << height << "\nHypotinuese is " << hypotinues;
    }
};

int main(){
    cout << "Enter the base of Triangle: ";
    int base;
    cin >> base;
    cout << "Enter the height of triangle: ";
    int height;
    cin >> height;

    RTriangle t1(base, height);
    t1.printDiamentions();
}