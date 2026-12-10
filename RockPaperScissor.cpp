#include <iostream>
#include <limits>
#include <string>
#include <random>
using namespace std;

enum class Ch{
    rock = 1,
    paper = 2,
    scissors = 3,
};

enum class Result{
    Tie,
    UserWin,
    ComputerWin,
};

string stringToChoice(int choice){
    switch(choice){
        case 1:
        return "Rock";
        case 2: 
        return "Paper";
        case 3:
        return "Scisssors";
    }
    return "Unknown";
}

Ch getComputer(){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1,3);
    return static_cast<Ch> (dis(gen));
}

Ch getChoice(){
    int choice;
    while(true){
        cout<<"Enter your choice (Rock: 1, Paper: 2, Scissors: 3): ";
        if(cin>>choice && (choice>=1 && choice<=3)){
            return static_cast<Ch> (choice);
        }
        cout<<"Invalid input. Please try again."<<endl;

    }
}

Result determine(Ch user, Ch computer){
    cout<<"You chose: "<<stringToChoice(static_cast<int> (user))<<endl;
    cout<<"Computer chose: "<<stringToChoice(static_cast<int> (computer))<<endl;
    if(user == computer){
        return Result::Tie;
    }
    if((user==Ch::rock && computer==Ch::scissors) || (user==Ch::paper && computer==Ch::rock) || (user==Ch::scissors && computer==Ch::paper)){
        return Result::UserWin;;
    }
    return Result::ComputerWin;
}

int main(){
    constexpr int winsneeded = 2;
    int userW = 0;
    int computerW = 0;
    int roundN = 1;

    cout<<"==Best of 3: Rock Paper Scissors=="<<endl;
    cout<<"First to "<<winsneeded<<" wins!"<<endl;
    
    while(userW<winsneeded && computerW<winsneeded){
        cout<<"==Round "<<roundN<<"=="<<endl;
        Ch user = getChoice();
        Ch computer = getComputer();
        Result res = determine(user, computer);
        if(res == Result::UserWin){
            ++userW;
        }else if(res == Result::ComputerWin){
            ++computerW;
        }
        cout<<"Score -> You: "<<userW<<" | Computer: "<<computerW<<endl;
        ++roundN;
    }

    cout<<"==Game Over=="<<endl;
    if(userW == winsneeded){
        cout<<"You won the best-of-3 match! ("<<userW<<" - "<<computerW<<")"<<endl;
    }else{
        cout<<"Computer won the best-of-3 match! ("<<computerW<<" - "<<userW<<")"<<endl;
    }
    return 0;
}
