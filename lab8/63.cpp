#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <set>

using namespace std;

bool canCover(const string& longestTape, const vector<string>& smallerTapes){
    map<char, set<int> > positionMap;
    for (int i = 0; i < longestTape.size(); ++i) {
        positionMap[longestTape[i]].insert(i);}

    set<int> coveredPositions;
    for (int i = 0; i < smallerTapes.size(); ++i){
        const string& tape = smallerTapes[i];
        int tapeLength = tape.size();
        for (int start = 0; start <= longestTape.size() - tapeLength; ++start){
            bool canPlace = true;
            for (int j = 0; j < tapeLength; ++j) {
                if (longestTape[start + j] != tape[j]){
                    canPlace = false;
                    break; } }
            if (canPlace) {
                for (int j = 0; j < tapeLength; ++j) {
                    coveredPositions.insert(start + j); } } } }

    for (int i = 0; i < longestTape.size(); ++i) {
        if (coveredPositions.find(i) == coveredPositions.end()) {
            return false; } }
    return true; }

int main(){
    
    string longestTape;
    cin >> longestTape;
    int n;
    cin >> n;

    vector<string> smallerTapes(n);
    for (int i = 0; i < n; i++) {
        cin >> smallerTapes[i];}

    if (canCover(longestTape, smallerTapes)){
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl; }

    return 0;
}
