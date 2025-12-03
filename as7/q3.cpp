#include<iostream>
using namespace std;

class Distance{
  public:
    int feets, inches;
    Distance(int feets=0, int inches = 0){
      this->feets = feets;
      this->inches = inches;
    }

    Distance operator-(){
      this->feets = -feets;
      this->inches = -inches;
      return *this;
    }

    void display(){
      cout << this->feets << this->inches<<endl;
    }
};

int main(){
Distance d(2, 4);
d.display();
-d;
d.display();
}
