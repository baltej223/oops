#include<iostream>
using namespace std;
// Lets create the diamond problem first
//
class A{
  public:
    int x;

    A(int data ){
      this->x = data;
    }
    void Print(){
      cout << this->x << endl;
    }
};

class B : virtual public A{
  public:
  B(){

  }
};

class C : virtual public A{
  public:
  C(){}
};

class D : public B, public C {
  public:
  D():A(302){}
};

int main(){
D d;
d.x = 21;
d.Print();
}
