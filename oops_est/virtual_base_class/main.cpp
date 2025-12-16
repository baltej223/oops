#include<iostream>
using namespace std;

// lets create the diamond problem!

class A {
  public:
  int a = 21;
  A(){

  }
  void show(){
    cout << a ;
  }
};
class B : virtual public A{
  public:
  int a = 21;
  B(){

  }
};
class C : virtual public A{
  public:
  int a = 21;
  C(){

  }
};
class D : public B, public C{
  public:
  int a = 21;
  D(){

  }
};
int main(){
  D d;
  d.show();
}
