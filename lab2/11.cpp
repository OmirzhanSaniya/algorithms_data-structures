#include <iostream>
#include <vector>
#include <cmath>
#include <limits>

using namespace std;

int main(){

    int n, x;
    cin >> n;

    vector<int> numbers(n);
    
    for(int i = 0; i < n; ++i){
        cin >> numbers[i]; }

    cin >> x;

    int nearest = numbers[0];
    int min_distance = abs(numbers[0] - x);
    int index = 0;

    for(int i = 1; i < numbers.size(); ++i){
        int distance = abs(numbers[i] - x);
        if(distance < min_distance){
            min_distance = distance;
            nearest = numbers[i];
            index = i; } }

    cout << index;
    
    return 0;
}