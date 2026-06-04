#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
#include <climits>

using namespace std;

int main(){

    int N;
    cin >> N;

    vector<int> points(N);

    for (int i = 0; i < N; ++i){
        cin >> points[i]; }

    sort(points.begin(), points.end());

    int minDiff = INT_MAX;
    vector<pair<int, int> > pairs;

    for(int i = 1; i < N; ++i){
        int diff = points[i] - points[i - 1];
        if(diff < minDiff){
            minDiff = diff;
            pairs.clear(); 
            pairs.push_back(make_pair(points[i - 1], points[i]));
        } else if(diff == minDiff){
            pairs.push_back(make_pair(points[i - 1], points[i])); } }

    for(size_t k = 0; k < pairs.size(); ++k){
        cout << pairs[k].first << " " << pairs[k].second << " "; }

    return 0;
}
