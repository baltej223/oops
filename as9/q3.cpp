#include<iostream>

using namespace std;

template <typename T, typename G>
void show(T f, G s){
  cout << "The first values received is : " << f << " and the second values received is " << s << endl;
}

int main(){
show(100,"hello hello");
show('k',1500);
show(1.23,2987);
}
