#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<int> findOccurrences(const string &s, const string &t){
    vector<int> positions;
    size_t pos = s.find(t);
    while (pos != string::npos) {
        positions.push_back(pos);
        pos = s.find(t, pos + 1);  }
    return positions; }

int main(){

    string s1, s2, t;
    cin >> s1 >> s2 >> t;
    
    vector<int> positions1 = findOccurrences(s1, t);
    vector<int> positions2 = findOccurrences(s2, t);
    
    int i = 0, j = 0, count = 0;
    while (i < positions1.size() && j < positions2.size()){
        if (positions1[i] == positions2[j]) {
            count++;
            i++;
            j++;
        } else if (positions1[i] < positions2[j]) {
            i++;
        } else {
            j++;
        } }
    
    cout << count << endl;
    
    return 0;
}