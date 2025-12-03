#include<iostream>
using namespace std;

template<typename T>
void show(T f, T s){
  cout << "first function called."<<endl
}

template<typename T, typename G>
void show(T f, G s){
  cout << "Second function called."<<endl;
}
