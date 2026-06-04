#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Pasture {
    int x1, y1, x2, y2; };

bool canFit(const vector<Pasture>& pastures, int K, int sideLength) {
    int count = 0;
    for (size_t i = 0; i < pastures.size(); ++i) {
        if (pastures[i].x2 <= sideLength && pastures[i].y2 <= sideLength) {
            ++count;
        }
        if (count >= K) {
            return true;
        }
    }
    return false;
}

int main() {
    int N, K;
    cin >> N >> K;
    vector<Pasture> pastures(N);
    for (int i = 0; i < N; ++i) {
        cin >> pastures[i].x1 >> pastures[i].y1 >> pastures[i].x2 >> pastures[i].y2;
    }

    int left = 0, right = 1e9;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (canFit(pastures, K, mid)) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }

    cout << left << endl;
    return 0;
}
