#include <iostream>
#include <queue>
#include <vector>

using namespace std;

long long minMergeCost(vector<long long>& sizes){
    priority_queue<long long, vector<long long>, greater<long long> > minHeap(sizes.begin(), sizes.end());
    long long totalCost = 0;

    while(minHeap.size() > 1){
        long long first = minHeap.top();
        minHeap.pop();
        long long second = minHeap.top();
        minHeap.pop();
        long long mergedSize = first + second;
        totalCost += mergedSize;
        minHeap.push(mergedSize); }

    return totalCost; }

int main(){

    int n;
    cin >> n;

    vector<long long> sizes(n);

    for(int i = 0; i < n; ++i){
        cin >> sizes[i]; }

    cout << minMergeCost(sizes) << endl;

    return 0;
}
