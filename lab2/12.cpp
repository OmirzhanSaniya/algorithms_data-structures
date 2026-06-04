#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    
    int N, K;
    cin >> N >> K;

    vector<string> words(N);

    for(int i = 0; i < N; ++i){
        cin >> words[i];}

    K = K % N;

    vector<string> shiftedWords(N);

    for(int i = 0; i < N; ++i){
        shiftedWords[i] = words[(i + K) % N]; }

    for(vector<string>::size_type i = 0; i < shiftedWords.size(); ++i){
        cout << shiftedWords[i] << " "; }
    cout << endl;

    return 0;
}