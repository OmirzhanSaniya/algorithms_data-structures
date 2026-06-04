#include <iostream>
#include <queue>

using namespace std;

int main(){
    
    queue<int> boris, nursik;

    int card;

    for(int i = 0; i < 5; ++i){
        cin >> card;
        boris.push(card); }

    for(int i = 0; i < 5; ++i){
        cin >> card;
        nursik.push(card); }

    int moves = 0;
    const int MAX_MOVES = 1000000;

    while(!boris.empty() && !nursik.empty() && moves < MAX_MOVES){
        int borisCard = boris.front();
        int nursikCard = nursik.front();
        boris.pop();
        nursik.pop();

        if((borisCard == 0 && nursikCard == 9) || (borisCard > nursikCard && !(borisCard == 9 && nursikCard == 0))){
            boris.push(borisCard);
            boris.push(nursikCard); }
            else{
                nursik.push(borisCard);
                nursik.push(nursikCard); }
                
            ++moves; }

    if(boris.empty()){
        cout << "Nursik " << moves << endl; }
        else if(nursik.empty()){
            cout << "Boris " << moves << endl; }
            else{
                cout << "Draw" << endl; }
    
    return 0;
}