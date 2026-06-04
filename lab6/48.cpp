#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    int n, m;
    cin >> n >> m;

    vector<int> array1(n);
    vector<int> array2(m);
    
    for(int i = 0; i < n; ++i){
        cin >> array1[i]; }
    
    for(int i = 0; i < m; ++i){
        cin >> array2[i]; }

    sort(array1.begin(), array1.end());
    sort(array2.begin(), array2.end());

    vector<int> commonNumbers;
    int i = 0, j = 0;

    while(i < n && j < m){
        if(array1[i] < array2[j]){
            ++i;
        }else if (array1[i] > array2[j]){
            ++j;
        } else{
            commonNumbers.push_back(array1[i]);
            ++i;
            ++j; } }

    for(size_t k = 0; k < commonNumbers.size(); ++k){
        cout << commonNumbers[k] << " ";}
    
    cout << endl;
    
    return 0;
}
