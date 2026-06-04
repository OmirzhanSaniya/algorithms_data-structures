#include <iostream>
#include <vector>
#include <string>
#include <map>

using namespace std;

int main(){

    while (true){
        int N;
        cin >> N;
        if (N == 0) break;

        vector<string> patterns(N);
        for (int i = 0; i < N; ++i){
            cin >> patterns[i]; }
        
        string text;
        cin >> text;

        map<string, int> frequencyMap;
        int maxFrequency = 0;

        for (int i = 0; i < N; ++i){
            string pattern = patterns[i];
            size_t pos = text.find(pattern);
            int count = 0;
            while (pos != string::npos) {
                count++;
                pos = text.find(pattern, pos + 1);
            }
            frequencyMap[pattern] = count;
            if (count > maxFrequency) {
                maxFrequency = count; } }
        
        cout << maxFrequency << endl;
        for (int i = 0; i < N; ++i) {
            if (frequencyMap[patterns[i]] == maxFrequency) {
                cout << patterns[i] << endl; } } }

    return 0;
}
