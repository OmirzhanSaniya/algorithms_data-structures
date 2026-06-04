#include <bits/stdc++.h>

using namespace std;

string hashedRes(string s, int mod = 1e9 + 7, int inc = 11){

    long long p = 1; 
    long long res = 0;

    for (int i = 0; i < s.size(); i++){
        res = (res + ((s[i] - 47) * p) % mod) % mod;
        p = (p * inc) % mod; }

    stringstream ss;
    ss << res;

    return ss.str(); }

int main(){

    int n, cnt = 0; 
    cin >> n;
    
    vector<string> v;                
    map<string, string> hashmap;    

    for(int i = 0; i < n * 2; i++){
        string s; 
        cin >> s;
        v.push_back(s);
        hashmap.insert(std::make_pair(s, hashedRes(s))); }

    for(size_t i = 0; i < v.size(); i++){
        string str = hashedRes(v[i]);
        if(hashmap.find(str) != hashmap.end()){
            cout << "Hash of string \"" << v[i] << "\" is " << str << "\n";
            cnt++; }
        if(cnt == n){ 
            break;  } }

    return 0;
}