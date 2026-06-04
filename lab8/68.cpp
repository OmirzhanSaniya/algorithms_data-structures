#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool isCommonSubstring(const vector<string>& strings, const string& substring) {
    for (int i = 0; i < strings.size(); ++i) {
        if (strings[i].find(substring) == string::npos) {
            return false; } }
    return true; }

string longestCommonSubstring(const vector<string>& strings){
    if (strings.empty()) return "";

    string first = strings[0];
    int n = first.size();
    string longestCommon;

    for (int length = n; length > 0; --length) {
        for (int start = 0; start <= n - length; ++start) {
            string sub = first.substr(start, length);
            if (isCommonSubstring(strings, sub)) {
                return sub; } } }
    return longestCommon; }

int main(){

    int K;
    cin >> K;
    vector<string> strings(K);

    for (int i = 0; i < K; ++i) {
        cin >> strings[i]; }

    string result = longestCommonSubstring(strings);
    cout << result << endl;

    return 0;
}
