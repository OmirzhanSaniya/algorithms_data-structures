#include <iostream>
#include <string>

using namespace std;

int minRepeatsToContainSubstring(string A, string B){
    int lenA = A.length();
    int lenB = B.length();

    int minRepeats = (lenB + lenA - 1) / lenA; 

    string repeatedA;
    
    for(int i = 0; i < minRepeats; ++i){
        repeatedA += A; }
    if(repeatedA.find(B) != string::npos){
        return minRepeats; }

    repeatedA += A;

    if(repeatedA.find(B) != string::npos){
        return minRepeats + 1;}

    return -1;
}

int main(){
    
    string A, B;
    cin >> A >> B;
    
    int result = minRepeatsToContainSubstring(A, B);
    cout << result << endl;

    return 0;
}
