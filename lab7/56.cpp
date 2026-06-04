#include <iostream>
#include <vector>
#include <algorithm>
#include <sstream>

using namespace std;

bool compareByLength(const pair<string, int> &a, const pair<string, int> &b){
    return a.first.size() < b.first.size(); }

int main(){

    int T;
    cin >> T; 
    cin.ignore(); 

    for(int t = 0; t < T; ++t){
        string line;
        getline(cin, line);
        
        stringstream ss(line);
        string word;
        vector<pair<string, int> > words;

        int index = 0;
        while(ss >> word){
            words.push_back(make_pair(word, index)); 
            ++index;}

        stable_sort(words.begin(), words.end(), compareByLength);

        for(int i = 0; i < words.size(); ++i){
            if (i != 0) cout << " "; 
            cout << words[i].first; }
        cout << endl; }

    return 0;
}
