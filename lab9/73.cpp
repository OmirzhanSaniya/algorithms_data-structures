#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<int> computeLPS(const string &s){
    int n = s.size();
    vector<int> lps(n, 0);
    int length = 0;
    int i = 1;
    while(i < n){
        if (s[i] == s[length]){
            length++;
            lps[i] = length;
            i++; }
            else{
            if(length != 0){
                length = lps[length - 1];}
            else{
                lps[i] = 0;
                i++; } } }
                
    return lps;
}

int findShortestLength(const string &s, int k){
    int n = s.size();
    vector<int> lps = computeLPS(s);
    int l = lps[n - 1];
    return n + (k - 1) * (n - l); }

int main(){

    int t;
    cin >> t;

    while (t--){
        string s;
        int k;
        cin >> s >> k;
        cout << findShortestLength(s, k) << endl; }

    return 0;
}

