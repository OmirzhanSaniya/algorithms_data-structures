#include <iostream>
#include <deque>
#include <string>

using namespace std;

int main(){

    deque<int> dq;

    string command;

    int number;

    while(cin >> command){
        if(command == "+"){
            cin >> number;
            dq.push_front(number); }
            else if(command == "-"){
                cin >> number;
                dq.push_back(number); }
            else if(command == "*"){
                if (dq.empty()){
                    cout << "error" << endl; }
                    else{
                        int sum = dq.front() + dq.back();
                        cout << sum << endl;
                        dq.pop_front();
                        if(!dq.empty()){
                            dq.pop_back(); } } }
                            else if(command == "!"){
                                break; } }

    return 0;
}