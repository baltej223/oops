#include<iostream>
using namespace std;

template<typename T>
T MyMax(T f, T s){  
  return f>s?f:s;
}

int main(){
  cout << MyMax<int>(1,2);
}
