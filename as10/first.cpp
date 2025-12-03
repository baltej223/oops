#include<iostream>
using namespace std;

float Divide(int a, int b)  {
  if (b == 0){
    throw " An unknown error has occured.";
  }
  return a/b;
}

int main(){
  try{
  Divide(1, 0);
  }
  catch(const char * error){
    cout << error;
  }
  catch(...){
    cout << " Caught an exception ";
  }
}
