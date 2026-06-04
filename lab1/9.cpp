#include <iostream>
#include <queue>
#include <string>

using namespace std;

string determineLeader(int n, const string& votes){
    queue<int> sakayanagi, katsuragi;

    for(int i = 0; i < n; ++i){
        if(votes[i] == 'S'){
            sakayanagi.push(i); }
            else{
                katsuragi.push(i); } }

    while(!sakayanagi.empty() && !katsuragi.empty()){
        int s = sakayanagi.front();
        int k = katsuragi.front();
        sakayanagi.pop();
        katsuragi.pop();

        if(s < k){
            sakayanagi.push(s + n); }
            else{
                katsuragi.push(k + n); } }

    return sakayanagi.empty() ? "KATSURAGI" : "SAKAYANAGI";
}

int main(){

    int n;
    cin >> n;

    string votes;
    cin >> votes;

    cout << determineLeader(n, votes) << endl;

    return 0;
}