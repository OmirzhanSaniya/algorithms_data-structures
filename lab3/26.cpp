#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    int N, P;
    cin >> N;

    vector<int> competitors(N);

    for (int i = 0; i < N; ++i){
        cin >> competitors[i]; }

    cin >> P;

    vector<int> rounds(P);

    for (int i = 0; i < P; ++i){
        cin >> rounds[i]; }

    sort(competitors.begin(), competitors.end());

    for (int i = 0; i < P; ++i){
        int power = rounds[i];
        int count = upper_bound(competitors.begin(), competitors.end(), power) - competitors.begin();
        long long sum = 0;
        for (int j = 0; j < count; ++j){
            sum += competitors[j]; }
        cout << count << " " << sum << endl; }

    return 0;
}