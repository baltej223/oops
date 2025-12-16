#include<iostream>
using namespace std;

class Base{
protected:
  int integer;
public:
  Base(int x=0){
    this->integer=x;
  }
protected:
  bool assert(int i){
    return i == this->integer ? true : false;
  }
public:
void show(){
  cout << "Asserting if the stored integer="<<this->integer<<" is 21: "<<assert(21);
}
};

class Derived: public Base {
public:
  Derived(){
  }

  void show_derr(){
   cout << "Asserting if the stored integer="<<this->integer<<" is 21: "<<Base::assert(21); 
  }
};

int main(){
  Base b(21);
  b.show();

  Derived a;
  a.show_derr();
}
