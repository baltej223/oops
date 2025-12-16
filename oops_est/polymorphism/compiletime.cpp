#include<iostream>
using namespace std;  

class Living {
  public:
  bool isHotBlooded;
  bool isLiving;

  Living(bool someBool){
    isLiving = someBool;
  }
  Living(int someNumber){
    isHotBlooded = someNumber ? true : false;
    isLiving =true ;
  }
  /*a copy constructor*/
  Living(const Living &L){
    this->isHotBlooded = L.isHotBlooded;
    this->isLiving = L.isLiving;
  }
};

class Dog : protected Living {
  public:
    string name;
    int age;
    Dog(string _name, int _age) : Living(1) /*This means that the Dog is living and is hot blooded*/ {
      name=_name;age=_age;
    }
    Dog() : Living(1) {
      name="";age=0;
     }
    Dog(Dog &dg) : Living(dg.isHotBlooded ? 1 : 0) {
     this->name=dg.name;
     this->age=dg.age;
    }
    void Name(){
      cout << this->name << endl;
    }
};

int main(){
  Dog tommy("Tommy", 2);
  tommy.Name();
  
  Dog panther("Panther", 4);
  panther.Name();

  Dog copy = panther;
  copy.Name();
}
