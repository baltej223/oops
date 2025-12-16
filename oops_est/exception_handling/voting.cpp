#include<iostream>
#include<unordered_map>
#include<queue>

using namespace std;
// There are a lot of humans in a queue.

//. Also there is queue of dogs and cats

class VotingCounter{};

class Human{
  public:
    string name;
    int age;
    
    string party_prefrence = "ABC"; 
    Human(string name, int age) : name(name), age(age) {}


    void vote(VotingCounter v){
     v.votes[party_prefrence] = v.votes[party_prefrence]+1; 
    }

};

class VotingCounter{
  unordered_map<string, int> votes;

  public:
  VotingCounter(){
    votes["ABC"] = 0;
    votes["XYZ"] = 0;
    votes["MNO"] = 0;
  }
    friend void Human::vote(VotingCounter v);

  void showResults(){
    cout << "ABC:" << votes["ABC"] << endl;
    cout << "XYZ:" << votes["XYZ"] << endl;
    cout << "MNO:" << votes["MNO"] << endl;
  }

  void startVoting(queue q){
    for (Human current : queue){
      current.vote();
    }
  }
};

int main(){
 queue<Human> votingQue;
 for (int i=0; i<10; i++){
   votingQue.push(new Human("Human Number:"+i, i));
 }

 VotingCounter v();
 v.startVoting(votingQue);
}
