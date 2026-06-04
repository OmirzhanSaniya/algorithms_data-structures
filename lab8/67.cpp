#include <iostream>
#include <string>

using namespace std;

int countSubstringOccurrences(const string& s, const string& sub){
    int count = 0;
    size_t pos = s.find(sub);
    while (pos != string::npos) {
        count++;
        pos = s.find(sub, pos + 1);
    }
    return count; }

int main(){

    string S;
    cin >> S;
    
    int q;
    cin >> q;

    for (int i = 0; i < q; ++i){
        int L, R;
        cin >> L >> R;
        string substring = S.substr(L - 1, R - L + 1);
        int occurrences = countSubstringOccurrences(S, substring);
        cout << occurrences << endl; }

    return 0;
}
