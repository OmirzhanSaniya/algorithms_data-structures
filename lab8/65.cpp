#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    
    long long N;
    cin >> N;

    vector<long long> p(N);
    for (int i = 0; i < N; ++i) {
        cin >> p[i];
    }

    string S(N, ' '); 

    for (int i = 0; i < N; ++i) {
        long long hashValue = p[i];
        if (i == 0){
            S[i] = char(hashValue + 97); 
        } else {
            long long currentHash = p[i] - p[i - 1];
            S[i] = char((currentHash / (1LL << i)) + 97); } }

    cout << S << endl;

    return 0;
}
