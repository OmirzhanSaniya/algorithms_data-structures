#include <iostream>

using namespace std;

int main(){

    int x;
    cin >> x;

    int t[x];

    for(int z = 0; z < x; ++z){
        cin >> t[z]; }

    int n, m;
    cin >> n >> m;

    int a[n][m];

    for(int i = 0; i < n; ++i){
        for (int j = 0; j < m; ++j){
            cin >> a[i][j]; } }

    for(int z = 0; z < x; ++z){
        int found_i = -1, found_j = -1;
        for(int i = 0; i < n; ++i){
            for(int j = 0; j < m; ++j){
                if(t[z] == a[i][j]){
                    found_i = i;
                    found_j = j;
                    break; } }
            if(found_i != -1) break; }
        if(found_i != -1){
            cout << found_i << " " << found_j << endl; }
            else{
                cout << -1 << endl; } }

    return 0;
}