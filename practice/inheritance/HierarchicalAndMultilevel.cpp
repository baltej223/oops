// Hierarchical level
#include<iostream>
using namespace std;

class Living{
    private:
    string cold_or_hot;

    public:
    Living(string cold_or_hot_blooded = "hot"){
        this->cold_or_hot = cold_or_hot_blooded;
    }
};

class Animal : public Living{
    protected:
    bool isbiggerThanHumans = false;
    public:
    Animal(bool isBiggerThanHumans, string coldOrHotBlooded):Living(coldOrHotBlooded){
        this->isbiggerThanHumans = isBiggerThanHumans;
    }
};


class Dog : public Animal{
    public:
    string name;
    Dog(string name) :Animal(false, "hot"){
        this->name = name;
    }

    void bark(){
        cout << "Woof";
    }
};


class Cat : public Animal {
    Cat():Animal(false, "hot"){

    }
};

int main(){
    Dog dog = *new Dog("Tommy");

    dog.bark();
    return 0;
}