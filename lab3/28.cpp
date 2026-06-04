#include <iostream>
#include <vector>

using namespace std;

vector<int> find_block_number(const vector<int>& blocks, const vector<int>& mistakes){
    
    vector<int> P;
    int current_end = 0;
    
    for(int lines : blocks){
        current_end += lines;
        P.push_back(current_end); }

    vector<int> result;

    for (int mistake : mistakes) {
        int low = 0, high = P.size() - 1;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (P[mid] >= mistake) {
                high = mid - 1;
            } else {
                low = mid + 1; } }
        result.push_back(low + 1);  }

    return result; }

int main(){

    int n, m;
    cin >> n >> m;

    vector<int> blocks(n);
    for(int i = 0; i < n; i++){
        cin >> blocks[i]; }

    vector<int> mistakes(m);
    for(int i = 0; i < m; i++){
        cin >> mistakes[i]; }

    vector<int> result = find_block_number(blocks, mistakes);

    for(int block : result){
        cout << block << endl; }

    return 0;
}
