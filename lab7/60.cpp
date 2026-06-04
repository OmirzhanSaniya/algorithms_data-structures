#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool customComparator(const vector<int>& row1, const vector<int>& row2){
    int sum1 = accumulate(row1.begin(), row1.end(), 0);
    int sum2 = accumulate(row2.begin(), row2.end(), 0);
    
    if(sum1 != sum2){
        return sum1 > sum2; }
    
    return row1 < row2; }

int main(){

    int n, m;
    cin >> n >> m;
    
    vector<vector<int> > rows(n, vector<int>(m));
    
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            cin >> rows[i][j]; } }
    
    sort(rows.begin(), rows.end(), customComparator);
    
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            cout << rows[i][j] << " "; }
        cout << endl; }
    
    return 0;
}
