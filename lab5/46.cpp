#include <iostream>
#include <queue>
#include <vector>
#include <string>

using namespace std;

int main(){

    int q, k;
    cin >> q >> k;

    priority_queue<int, vector<int>, greater<int> > minHeap; 
    long long totalCookies = 0; 

    for(int i = 0; i < q; i++){
        string command;
        cin >> command;

        if(command == "insert"){
            int n;
            cin >> n;

            if(minHeap.size() < k){
                minHeap.push(n);
                totalCookies += n;
            }else if (minHeap.size() == k){
                if(n > minHeap.top()){
                    totalCookies += n - minHeap.top(); 
                    minHeap.pop(); 
                    minHeap.push(n);  } }

        }else if(command == "print"){
            cout << totalCookies << endl; } }

    return 0;
}