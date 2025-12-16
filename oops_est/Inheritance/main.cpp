#include<iostream>
using namespace std;

class BaseClassA{
  public:
  int a = 21;
    BaseClassA(int a){
      this->a = a;
    }

     void show1(string input=""){
      cout << input << this->a <<endl;
    }
};

class BaseClassB{
  public:
    int i;
    BaseClassB(int i = 21){
      this->i = i;
    }

     void show2(string input="i="){
      cout << input << this->i <<endl;
    }

};

//Single Inheritance:
class Derived_first : public BaseClassA{
  public:
    int number;
    Derived_first(int number) : BaseClassA(number) {
      this->number = number;
    }
};

// Multiple Inheritance:
class Derived_Multiple : public BaseClassA, public BaseClassB {
  public:
    int num1;
    int num2;
    Derived_Multiple(int num1=0, int num2=0) : BaseClassA(num1), BaseClassB(num2) {
      this->num1 = num1;
      this->num2 = num2;
    }
};

class Derived_Hierarchical_first : public BaseClassA{
  public:
    int x;
    Derived_Hierarchical_first(int num) :  BaseClassA(num) , x(num) {

    }
};

class Derived_Hierarchical_second : public BaseClassA{
  public:
    int x;
     Derived_Hierarchical_second (int num) :  BaseClassA(num) , x(num) {

    }
};

class Derived_Hierarchical_third : public BaseClassA{
  public:
    int x;
    Derived_Hierarchical_third(int num) :  BaseClassA(num) , x(num) {

    }
};

int main(){
  Derived_first d(232);
  d.show1("First:");

  Derived_Multiple dm(2142, 4536);
  dm.show2();

  Derived_Hierarchical_first dhf(21);
  Derived_Hierarchical_second dhs(22);
  Derived_Hierarchical_third dht(23);

  dhf.show1("Derived_Hierarchical_first:");
  dhs.show1("Derived_Hierarchical_second:");
  dht.show1("Derived_Hierarchical_third:");

}
