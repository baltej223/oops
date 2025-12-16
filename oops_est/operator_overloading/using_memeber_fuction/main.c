#include<iostream>
using namespace std;

class Complex{
  int real;
  int imaginary;
public:
  Complex(int real=0, int imaginary=0){
    this->real=real;
    this->imaginary=imaginary;
  }
int get(int retReal){
  return retReal == 1 ? this->real : this->imaginary;
}
Complex(Complex &c){
  this->real = c.get(1);
  this->imaginary = c.get(imaginary);
}  

void print(){
  cout << "Real=" << real  <<"\nImaginary="<<imaginary<<endl;
}
Complex operator+(Complex other);
};

Complex Complex::operator+(Complex other){
  Complex result(this->real+other.get(1), this->imaginary+other.get(0));
  return result;
}

int main(){
  Complex num1(1, 2); // 1 + 2i
  Complex num2(3, 4); // 3 + 4i
  Complex result = num1+num2;
  result.print();
}
