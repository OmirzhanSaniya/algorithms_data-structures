#include <iostream>
#include <string>

using namespace std;

int main(){

    string s;
    int K;
    string T;

    cin >> s >> K;
    cin.ignore(); 
    getline(cin, T);

    int count = 0;
    size_t pos = T.find(s);

    while(pos != string::npos){
        count++;
        pos = T.find(s, pos + 1);  }

    if(count >= K){
        cout << "YES" << endl;}
        else{
        cout << "NO" << endl; }

    return 0;
}
