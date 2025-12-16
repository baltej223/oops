#include<iostream>
using namespace std;

// Inheritance and templates

template<typename T>
class Storage{
  T data;
  public:
  Storage(T d){
    data=d;
  }
  Storage(){
  }

  void store(T data){
    this->data = data;
  }

  void view(){
    cout << this->data << endl;
  }

  T get(){
    return data;
  }

};

template<typename T>
class Chest : public Storage<T> {
  public:
  Chest(T d) : Storage<T>(d) {}
};

int main(){
  Chest<int> c(2);
  c.view();
}
