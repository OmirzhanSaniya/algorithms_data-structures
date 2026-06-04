#include <iostream>
#include <queue>
#include <vector>

using namespace std;

long long maxRevenue(long long n, long long x, vector<long long>& seats){
    priority_queue<long long> maxHeap(seats.begin(), seats.end());
    long long totalRevenue = 0;

    for(int i = 0; i < x; ++i){
        long long maxSeats = maxHeap.top();
        maxHeap.pop();
        totalRevenue += maxSeats;
        maxHeap.push(maxSeats - 1); }

    return totalRevenue; }

int main(){

    int n, x;
    cin >> n >> x;

    vector<long long> seats(n);
    for(int i = 0; i < n; ++i){
        cin >> seats[i]; }

    cout << maxRevenue(n, x, seats) << endl;

    return 0;
}
