#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

string customSortString(const string& input){

    vector<char> vowels;
    vector<char> consonants;

    string vowelList = "aeiouAEIOU";

    for(size_t i = 0; i < input.length(); ++i){
        char ch = input[i];
        if(vowelList.find(ch) != string::npos){
            vowels.push_back(ch);
        } else if (isalpha(ch)){ 
            consonants.push_back(ch); } }

    sort(vowels.begin(), vowels.end());
    sort(consonants.begin(), consonants.end());

    string sortedString;
    sortedString.reserve(vowels.size() + consonants.size()); 
    sortedString.append(vowels.begin(), vowels.end());
    sortedString.append(consonants.begin(), consonants.end());

    return sortedString; }


int main(){

    int length;
    cin >> length;
    
    cin.ignore(); 
    string input;
    getline(cin, input); 

    string sortedString = customSortString(input);
    cout << sortedString << endl; 

    return 0;
}