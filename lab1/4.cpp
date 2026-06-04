#include <iostream>
#include <string>

using namespace std;

bool isBalanced(const string& str){
    string stack;

    for(size_t i = 0; i < str.length(); ++i){
        char ch = str[i];
        if(!stack.empty() && stack[stack.size() - 1] == ch){
            stack.erase(stack.size() - 1); }
            else{
                stack.push_back(ch); } }
                return stack.empty(); }

int main(){

    string input;
    cin >> input;

    if(isBalanced(input)){
        cout << "YES" << endl; }
        else{
            cout << "NO" << endl; }

    return 0;
}