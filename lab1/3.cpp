#include <iostream>
#include <stack>
#include <string>

using namespace std;

string processString(const string& s){
    stack<char> st;

    for(size_t i = 0; i < s.length(); ++i){
        char ch = s[i];
        if (ch == '#'){
            if(!st.empty()){
                st.pop(); } }
                else{
                    st.push(ch); } }
    string result;

    while(!st.empty()){
        result = st.top() + result;
        st.pop(); }

    return result; }

int main(){

    string s1, s2;
    cin >> s1 >> s2;

    if(processString(s1) == processString(s2)){
        cout << "Yes" << endl; }
        else{
            cout << "No" << endl; }

    return 0;
}