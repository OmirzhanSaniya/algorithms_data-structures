#include <iostream>
#include <vector>
using namespace std;

void dfs(vector<vector<char> >& grid, int x, int y, int n, int m){
    if(x < 0 || x >= n || y < 0 || y >= m || grid[x][y] != '1'){
        return; }

    grid[x][y] = '0';

    dfs(grid, x + 1, y, n, m); 
    dfs(grid, x - 1, y, n, m); 
    dfs(grid, x, y + 1, n, m); 
    dfs(grid, x, y - 1, n, m); 
}

int numIslands(vector<vector<char> >& grid){

    int n = grid.size();
    if (n == 0) return 0;
    int m = grid[0].size();

    int island_count = 0;

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            if(grid[i][j] == '1'){ 
                island_count++;
                dfs(grid, i, j, n, m); } } }

    return island_count;
}

int main(){

    int n, m;
    cin >> n >> m;

    vector<vector<char> > grid(n, vector<char>(m));

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            cin >> grid[i][j]; } }

    int islands = numIslands(grid);
    cout << islands << endl;

    return 0;
}
