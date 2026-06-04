#include <iostream>
#include <vector>
#include <string>

using namespace std;

const int MOD = 1e9 + 9;

vector<long long> h, deg;

void h_func(const vector<int>& mas, int x){
    h.push_back(0);
    deg.push_back(1);
    for (size_t i = 0; i < mas.size(); i++) {
        h.push_back((h.back() * x + mas[i]) % MOD);
        deg.push_back((deg.back() * x) % MOD); } }

bool check(int f1, int f2, int k){
    long long first = h[f1 + k - 1] - h[f1 - 1] * deg[k] % MOD;
    long long second = h[f2 + k - 1] - h[f2 - 1] * deg[k] % MOD;
    if (first < 0) first += MOD;
    if (second < 0) second += MOD;
    return first == second; }

int main(){

    string str;
    cin >> str;
    int n = str.size();
    
    vector<int> mas;
    for(size_t i = 0; i < str.size(); i++){
        mas.push_back(static_cast<int>(str[i])); }

    int x = 27;
    deg.clear();
    h.clear();
    h_func(mas, x);

    for(int k = 1; k <= n; k++){
        bool b = true;
        for(int i = 1; i <= n + 1 - k; i += k){
            if(!check(1, i, k)){
                b = false;
                break; } }
        if(check(1, k * (n / k) + 1, n % k) == 0){
            b = false; }
        if(b){
            cout << k << endl;
            return 0; } }
    
    return 0;
}
