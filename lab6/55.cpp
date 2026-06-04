#include <iostream>
#include <vector>

using namespace std;

int main(){

    string input;
    cin >> input;

    vector<int> count(26, 0);

    for(size_t i = 0; i < input.length(); ++i){
        char ch = input[i];
        count[ch - 'a']++; }

    string sortedOutput;
    
    for(int i = 0; i < 26; ++i){
        sortedOutput += string(count[i], 'a' + i); }

    cout << sortedOutput << endl;

    return 0;
}
