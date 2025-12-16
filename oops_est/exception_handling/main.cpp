#include<iostream>
using namespace std;

int main(){
 cout << "Enter a number: ";
  int inpt;
  cin >> inpt;
  try{
    if (inpt == 0){
      throw 0;
    }
    cout  << 10/inpt;
  }
  catch(int e){
    cout<< "An error occured.";
  }
  catch(...){
    cout << "An unknown error occured. ";
  }
}

