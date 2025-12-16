#include<iostream>
using namespace std;


class Integer{
  int r ;
public:
  Integer(int i=0){
    this->i=i;
  }
operator float(){
  return (float) this->i;
}

Integer(float d){
  this->i = d;
}
};

int main(){
   // UDDT to basic
  Integer i(12);
  float f = i;
  cout << f << endl;
 
  // Basic to user defined.
  Integer r = (float) 21.12;
  cout << r << endl;
}
