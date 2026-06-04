#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    int n, m;
    cin >> n >> m;
    
    vector<int> firstPerson(n), secondPerson(m);
    
    for(int i = 0; i < n; ++i){
        cin >> firstPerson[i]; }
    
    for(int i = 0; i < m; ++i){
        cin >> secondPerson[i]; }
    
    sort(firstPerson.begin(), firstPerson.end());
    sort(secondPerson.begin(), secondPerson.end());
    
    vector<int> commonElements;
    
    int i = 0, j = 0;

    while(i < n && j < m){
        if(firstPerson[i] == secondPerson[j]){
            commonElements.push_back(firstPerson[i]);
            i++;
            j++;
        } else if(firstPerson[i] < secondPerson[j]){
            i++;
        } else{
            j++; } }
    
    for(int i = 0; i < commonElements.size(); ++i){
        if (i > 0) cout << " "; 
        cout << commonElements[i]; }
    cout << endl;

    return 0;
}
