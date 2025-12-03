#include<iostream>
using namespace std;

class Time{
    public:
    
    int ss;
    int mm;
    int hr;
    
    Time(int hr=0,int mm=0,int ss=0){
        this->hr = hr;
        this->mm = mm;
        this->ss = ss;
    }
    
    Time operator+(Time t){
        int sec_r = 0;
        int min_r = 0;
        int hr_r = 0;
        
        sec_r += this->ss+t.ss;
        if (sec_r >= 60){
            min_r += sec_r/60;
            sec_r = sec_r-60;
        }
        
        min_r+=this->mm+t.mm;
        
        if (min_r > 60){
            hr_r += min_r/60;
            min_r = min_r-60;
        }
        hr_r += this->hr+t.hr;
        
        Time res = {hr_r, min_r, sec_r};
        
        return res;
    }
    
    static void display(Time t){
        int hh = t.hr;
        int mm = t.mm; 
        int ss = t.ss;
        cout << hh << ":" << mm << ":" << ss << endl;
    }
};

int main(){
    Time t1 = {1,20, 54};
    Time t2 = {3, 53, 21};
    
    Time res = t1+t2;
    Time::display(res);
    
}
