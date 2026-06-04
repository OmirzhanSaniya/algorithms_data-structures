#include <iostream>
#include <vector>
#include <limits>

using namespace std;

int minSubarrayLength(int n, int k, const vector<int>& a) {
    int left = 0, currentSum = 0, minLength = numeric_limits<int>::max();

    for (int right = 0; right < n; ++right) {
        currentSum += a[right]; 

        while (currentSum >= k) {
            minLength = min(minLength, right - left + 1);
            currentSum -= a[left]; 
            left++; 
        }
    }

    return minLength; 
}

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int result = minSubarrayLength(n, k, a);
    cout << result << endl;

    return 0;
}
