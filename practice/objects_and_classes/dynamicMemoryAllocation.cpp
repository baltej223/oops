#include<iostream>
using namespace std;

class Bank{
    private:
    int amount = 0;
    long int account_number = 0;
    public:
    Bank(int amount, long int account_number){
        this->amount = amount;
        this->account_number = account_number;
        cout << "\n--The account initialised--\n";
    }

    bool update_balance(int balance){
        if (balance >= 0){
            this->amount = balance;
            return true;
        }
        else {
            return false;
        }
    }

    static long long int  sum(long long int a, long long int b){
        return a+b;
    }
};

int main(){
    Bank account(110000, 4291057901); 
    // Memory is allocated statically 
    // (compile-time) or on the stack 
    // (runtime but automatically managed).

    // That memory disappears automatically when the variable goes out of scope.


    // But sometimes we don't know that how much memory will be required at runtime.
    int* p = new int;   // allocates memory for one int
    *p = 10;

    int* arr = new int[5];  
    delete p;        // free memory of single int
    delete[] arr;  

    Bank *another_account = new Bank(21, 231); // new always returns the address
    another_account->update_balance(2132421);

    cout << Bank::sum(412478192057892, 7421854125121);
}