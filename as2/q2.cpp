#include<iostream>
#include<array>

class Shape{
    public:
    int width;
    int length;
    Shape(int length, int width){
        this->length = length;
        this->width = width;
    }
};

class Rectangle : public Shape{
    public:
    // Composition or inheritance?
    // Lets keep this simle, go for inheritance.

    Rectangle(int length, int width) :  Shape(length, width) {
        this->width = width;
        this->length = length;
    }
};
int main(){
    Rectangle first(10, 20);
    Rectangle Second(200, 200);

    std::array<Rectangle, 2> rectangles = {first, Second};  
    for (Rectangle rec : rectangles){
        std::cout<<"The area of the rectangle shape is: "<<rec.width*rec.length <<"\n";
    }
    return 0;
}