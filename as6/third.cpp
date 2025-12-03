#include<iostream>
using namespace std;

class Triangle{
  public:
  int height;
  int base;

  Triangle(int height=0, int width = 0){
    this->height = height;
    this->width = width;
  }

  void display(){
    cout << "The height of the triangle is " << height << " and the width is " << width << endl;
  }
};

class Equilateral : public Triangle{
  public:
    float area = (3*base*base)/4;
}

class isoscles : public Triangle{
}

void calc_area(Triangle t){
  cout << t.height * t.width;
}

void calc_area(Equilateral t){
  cout << t.area;
}

void calc_area(isoscles t){
  cout << t.height * t.width;
}

int main(){

}
