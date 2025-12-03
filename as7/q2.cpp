#include<iostream>
using namespace std;

class String{
    public:
    string val = "";
    
    String(string i){
        this->val = i;
    }
    
    operator string(){
        return this->val;
    }
    
    bool operator==(String s){
        string s1 = this->val;
        string s2 = s;
        
        if (s1 == s2){
            return true;
        } else {
            false;
        }
    }
    
    String operator+(String s){
        string s1 = this->val;
        string s2 = s;
        
        String res = s1+s2;
        
        return res;
    }
};


int main(){
    Time t1 = {1,20, 54};
    Time t2 = {3, 53, 21};
    
    Time res = t1+t2;
    Time::display(res);
    
}
