#include <iostream>
#include <unordered_map>
#include <deque>
#include <sstream>

using namespace std;

int main() {
    int T;
    cin >> T;
    cin.ignore(); 

    while(T--){

        int N;
        cin >> N;
        cin.ignore(); 

        unordered_map<char, int> charCount;
        deque<char> nonRepeatingQueue;
        stringstream result;

        for(int i = 0; i < N; ++i){

            char c;
            cin >> c;

            charCount[c]++;

            if(charCount[c] == 1){
                nonRepeatingQueue.push_back(c); }

            while(!nonRepeatingQueue.empty() && charCount[nonRepeatingQueue.front()] > 1){
                nonRepeatingQueue.pop_front(); }

            if(nonRepeatingQueue.empty()){
                result << "-1 "; }
                else{
                    result << nonRepeatingQueue.front() << " "; } }

        cout << result.str() << endl; }

    return 0;
}