#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

bool canDivide(const vector<int>& houses, long long maxGhouls, int k){
    long long currentSum = 0;
    int blockCount = 1; 

    for(size_t i = 0; i < houses.size(); i++){
        currentSum += houses[i];
        if (currentSum > maxGhouls) {
            blockCount++; 
            currentSum = houses[i]; 
            if (currentSum > maxGhouls) {
                return false; } } }

    return blockCount <= k;  }

int main(){

    int n, k;
    cin >> n >> k;
    vector<int> houses(n);
    
    for(int i = 0; i < n; i++){
        cin >> houses[i]; }
    
    long long left = *max_element(houses.begin(), houses.end());
    long long right = accumulate(houses.begin(), houses.end(), 0LL);
    long long result = right;

    while(left <= right){
        long long mid = left + (right - left) / 2;
        
        if(canDivide(houses, mid, k)){
            result = mid;
            right = mid - 1; 
        }else{
            left = mid + 1; } }

    cout << result << endl;
    
    return 0;
}
