#include<iostream>
using namespace std;

class Polygon{
  public:
    int height;
    int width;

    void setValue(int w, int h){
      height = h;
      width = w;
    }

    virtual float calc_area(){
      return width*height;
    }
};

class Triangle : public Polygon{
  public:
  float calc_area(){
    return width*height*0.5;
  }
};

class Rectangle : public Polygon {
  public:
    float calc_area(){
      return width*height;
    }
};


int main(){
  Polygon *polygon = new Triangle();
  polygon->setValue(21,45);
  cout << polygon->calc_area()<<endl;

  polygon = new Rectangle();
  polygon->setValue(21,45);
  cout << polygon->calc_area()<<endl;


}
