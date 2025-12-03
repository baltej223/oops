// This code is broken

#include<iostream>
#include <cstring>
using namespace std;

class X{
  public:
    char strX[100];

  X(char *data){
    strcpy(strX, data);
  }
  char* getString(){return this->strX;}
};

class Y{
  public:
  char strY[100];

  Y(char *data){
    strcpy(strY, data);
  }
};

class Z : public X, public Y{
  public:
  char strZ[100];

  Z(char* first, char* second): X(first), Y(second) {
    char *temp1;
    char * temp2;
    strcpy(temp1, X::strX);
    strcpy(temp2, Y::strY);

    strcpy(strZ, strcat(temp1, temp2));
  }
};

int main(){
  Z z((char*)"hey", (char*)"nice");
}
