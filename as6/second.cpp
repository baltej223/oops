#include<iostream>
using namespace std;

class Shape{
  public:
  int height;
  int width;

  void fill_data( int height, int width){
    this->height = height;
    this->width = width;
  }

  float area(){
    return height*width;
  }

  virtual void display(){
    cout << "[*]" << this->width << " " << this->height << endl;
  }
};

class Rectangle : public Shape{
  public:
    float area(){
      return height*width;
    }
 void display(){
    cout << "[*]" << this->width << " " << this->height << endl;
  }
};

int main(){
  
Rectangle r;
Shape* s = &r;
s->fill_data(21, 43);
s->display();
}
