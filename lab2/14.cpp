#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    int n;
    cin >> n;
    vector<int> numbers(n);

    for(int i = 0; i < n; ++i){
        cin >> numbers[i]; }

    sort(numbers.begin(), numbers.end());

    int max_count = 0;
    int current_count = 1;
    vector<int> modes;

    for(int i = 1; i < n; ++i){
        if(numbers[i] == numbers[i - 1]){
            current_count++; }
            else{
                if(current_count > max_count){
                    max_count = current_count;
                    modes.clear();
                    modes.push_back(numbers[i - 1]); }
                    else if(current_count == max_count){
                        modes.push_back(numbers[i - 1]); }
                    current_count = 1; } }

    if(current_count > max_count){
        modes.clear();
        modes.push_back(numbers[n - 1]); }
        else if(current_count == max_count){
            modes.push_back(numbers[n - 1]); }

    sort(modes.rbegin(), modes.rend());

    for(size_t i = 0; i < modes.size(); ++i){
        cout << modes[i] << " "; }
    cout << endl;

    return 0;
}