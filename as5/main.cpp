#include<iostream>
using namespace std;

class Alpha{
  int a =121;
  public:
  Alpha(int data){
    this->a = data;
  }
  void printAlpha(){
    cout << this->a << endl;
  }
};

class Beta{
  int b = 213;
  public:
  Beta(int data){
    this->b = data;
  }
};

class Gamma: public Alpha, public Beta{ 
  public:
  Gamma(int data): Alpha(data), Beta(data) {
  }
};

int main(){
Gamma a(748293);
a.printAlpha();
}
