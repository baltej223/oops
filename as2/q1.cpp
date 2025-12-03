class Obj{
public:
    Obj(){
    }

    ~Obj(){
    }
};

class PasssByRefrence{
public:
    Obj passed;
    PasssByRefrence(Obj passed){
        this->passed = passed;
    }

    Obj get(){
        return this->passed;
    }
};

class PassByPointer{
    public:
    Obj *passedAddress;
    PassByPointer(Obj *passed){
        this->passedAddress =  passed;
    }

    Obj *get(){
        return this->passedAddress;
    }
};

int main(){

    Obj o;
    PasssByRefrence par(o);
    par.get();

    PassByPointer par2(&o);

    par2.get();

}