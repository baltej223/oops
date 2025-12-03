#include<iostream>
using namespace std;

class Shape{

    int length, height, width;

    public:
    
    Shape(int length, int height, int width):height(height), length(length), width(width){
    };

    int volume(){
        return length*width*height;
    }

};

class Rectangle : public Shape{
    public:
    Rectangle(int length, int breadth, int height):Shape(length, breadth, height){}


};

int main(){
    Rectangle rect(2,3,4);
    cout << rect.volume();
}