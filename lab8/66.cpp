#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Suffix {
    int index;
    string suffix;
};

bool compareSuffix(Suffix a, Suffix b) {
    return a.suffix < b.suffix;
}

vector<int> buildSuffixArray(const string& s) {
    int n = s.length();
    vector<Suffix> suffixes(n);
    
    for (int i = 0; i < n; ++i) {
        suffixes[i].index = i;
        suffixes[i].suffix = s.substr(i);
    }
    
    sort(suffixes.begin(), suffixes.end(), compareSuffix);
    
    vector<int> suffixArray(n);
    for (int i = 0; i < n; ++i) {
        suffixArray[i] = suffixes[i].index;
    }
    
    return suffixArray;
}

vector<int> buildLCPArray(const string& s, const vector<int>& suffixArray) {
    int n = s.length();
    vector<int> rank(n);
    vector<int> lcp(n);
    
    for (int i = 0; i < n; ++i) {
        rank[suffixArray[i]] = i;
    }
    
    int h = 0;
    for (int i = 0; i < n; ++i) {
        if (rank[i] > 0) {
            int j = suffixArray[rank[i] - 1];
            while (i + h < n && j + h < n && s[i + h] == s[j + h]) {
                h++;
            }
            lcp[rank[i]] = h;
            if (h > 0) {
                h--;
            }
        }
    }
    
    return lcp;
}

int countDistinctSubstrings(const string& s) {
    vector<int> suffixArray = buildSuffixArray(s);
    vector<int> lcp = buildLCPArray(s, suffixArray);
    
    int n = s.length();
    int totalDistinctSubstrings = (n * (n + 1)) / 2;
    int lcpSum = 0;
    
    for (int i = 1; i < n; ++i) {
        lcpSum += lcp[i];
    }
    
    return totalDistinctSubstrings - lcpSum;
}

int main() {
    string s;
    cin >> s;
    cout << countDistinctSubstrings(s) << endl;
    return 0;
}
