#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<int> compute_lps(const string& pattern){
    
    int m = pattern.length();
    vector<int> lps(m, 0);
    int length = 0; 
    int i = 1;

    while(i < m){
        if(pattern[i] == pattern[length]){
            length++;
            lps[i] = length;
            i++;
        }else{
            if(length != 0){
                length = lps[length - 1];
            }else{
                lps[i] = 0;
                i++; } } }
    return lps;
}

pair<int, vector<int> > kmp_search(const string& text, const string& pattern){
    int n = text.length();
    int m = pattern.length();
    vector<int> lps = compute_lps(pattern);
    vector<int> occurrences;
    int i = 0, j = 0; 

    while(i < n){
        if(pattern[j] == text[i]){
            i++;
            j++; }

        if(j == m){ 
            occurrences.push_back(i - j + 1); 
            j = lps[j - 1];
        }else if(i < n && pattern[j] != text[i]){ 
            if(j != 0){
                j = lps[j - 1];
            }else{
                i++; } } }

    return make_pair(occurrences.size(), occurrences);
}

int main(){

    string s2, s1;
    getline(cin, s2);
    getline(cin, s1);

    pair<int, vector<int> > result = kmp_search(s2, s1);
    int count = result.first;
    vector<int> indices = result.second;

    cout << count << endl;
    for(size_t i = 0; i < indices.size(); i++){
        cout << indices[i] << " "; }
    cout << endl;

    return 0;
}
