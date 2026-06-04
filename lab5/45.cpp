#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int minMixOperations(int n, int m, vector<int>& densities){
    priority_queue<int, vector<int>, greater<int> > minHeap(densities.begin(), densities.end());
    int operations = 0;

    while(minHeap.size() > 1 && minHeap.top() < m){
        int least = minHeap.top();
        minHeap.pop();
        int second_least = minHeap.top();
        minHeap.pop();
        int new_density = least + 2 * second_least;
        minHeap.push(new_density);
        operations++; }

    if(minHeap.top() < m){
        return -1; }

    return operations; }

int main(){

    int n, m;
    cin >> n >> m;
  
    vector<int> densities(n);
  
    for(int i = 0; i < n; ++i){
        cin >> densities[i]; }

    int result = minMixOperations(n, m, densities);

    cout << result << endl;
    
    return 0;
}