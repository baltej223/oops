#include<iostream>
#include<vector>
using namespace std;

class Shape{
  public:
  int length;
  int width;

  Shape(int l, int w){
    length = l;
    width = w;
  }

  Shape(int i) : length(i) {}

  virtual void Area(){
    cout << "Shape is running: ";
    cout << length*width <<endl;
  }
};

class Reactangle : public Shape {
  public:
    Reactangle(int l, int b) : Shape(l, b) {}

  void Area(){
    cout << "Reactangle is running: ";
    cout << length*width <<endl;
  }
};

class Circle : public Shape {
  public:
    Circle(int r) : Shape(r) {}

  void Area(){
    cout << "Cricle is running: ";
    cout << 3.14*length*length <<endl;
  }
};

int main(){
  Shape *s = new Reactangle(24,54);
  s->Area();

  vector<Shape*> shapes;
  shapes.push_back(new Reactangle(312, 43));
  shapes.push_back(new Reactangle(243, 5));
  shapes.push_back(new Circle(312));
  shapes.push_back(new Reactangle(32, 42));
  shapes.push_back(new Circle(3233));
  shapes.push_back(new Circle(33));
  shapes.push_back(new Reactangle(312, 43));

  for (auto i : shapes){
    i->Area();
  }
}
