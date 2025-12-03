#include<iostream>

class Complex{
    protected:
    float real = -1;
    float imaginary = -1;
    
    public:
    void set(float real, float imaginary){
        this->real = real;
        this->imaginary = imaginary;
    }

    void display(){
        std::cout<<real<<"+"<<imaginary<<"\n";
    }

    float get(int isReal){
        return isReal ? real :imaginary;
    }
    Complex Sum(Complex cmpl){
        Complex result;
        result.set(this->real+cmpl.get(0), this->imaginary+cmpl.get(1));
        return result;
    }
};

int main(){

}