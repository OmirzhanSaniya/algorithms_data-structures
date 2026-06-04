#include <iostream>
#include <vector>

using namespace std;

int main(){

    int n;
    cin >> n;

    vector<char> letters(n);
    for(int i = 0; i < n; ++i){
        cin >> letters[i]; }

    char givenChar;
    cin >> givenChar;

    char balancedChar = letters[0];
    for(int i = 0; i < n; ++i){
        if(letters[i] > givenChar){
            balancedChar = letters[i];
            break;
        } else{
            balancedChar = letters[0]; } }

    cout << balancedChar << endl;

    return 0;
}