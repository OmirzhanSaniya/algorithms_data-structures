#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool canStealAllBars(const vector<int>& bags, int K, int H) {
    long long totalHours = 0;
    for (size_t i = 0; i < bags.size(); ++i) {
        totalHours += (bags[i] + K - 1) / K; 
    }
    return totalHours <= H;
}

int main() {
    int N, H;
    cin >> N >> H;

    vector<int> bags(N);
    for (int i = 0; i < N; ++i) {
        cin >> bags[i];
    }

    int left = 1, right = *max_element(bags.begin(), bags.end());
    int result = right;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (canStealAllBars(bags, mid, H)) {
            result = mid; 
            right = mid - 1;
        } else {
            left = mid + 1; 
        }
    }

    cout << result << endl; 
    return 0;
}
