#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main(){

    int n;
    cin >> n;
    
    priority_queue<int> stones; 

    for(int i = 0; i < n; i++){
        int weight;
        cin >> weight;
        stones.push(weight); }

    while(stones.size() > 1){

        int heaviest = stones.top(); 
        stones.pop();
        int second_heaviest = stones.top(); 
        stones.pop();

        if (heaviest != second_heaviest) {
            stones.push(heaviest - second_heaviest); } }

    if(!stones.empty()){
        cout << stones.top() << endl;
    } else{
        cout << 0 << endl; }

    return 0;
}