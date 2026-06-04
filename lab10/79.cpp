#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void minOperationsAndSequence(int A, int B){
    vector<int> sequence;
    
    while(B > A){
        sequence.push_back(B);
        
        if(B % 2 == 0){
            B /= 2;  
        } else{
            B += 1; } }
    
    while(B < A){
        sequence.push_back(B);
        B += 1; }
    
    reverse(sequence.begin(), sequence.end());
    
    cout << sequence.size() << endl;  

    for (int i = 0; i < sequence.size(); i++){  
        cout << sequence[i] << " ";  }
    cout << endl;
}

int main(){
    
    int A, B;
    cin >> A >> B;
    
    minOperationsAndSequence(A, B);
    
    return 0;
}
