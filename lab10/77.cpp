#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int minTimeToKillMushrooms(int m, int n, vector<vector<int> >& grid){
    queue<pair<int, int> > queue;
    vector<vector<int> > timeGrid(m, vector<int>(n, -1));  

    for(int i = 0; i < m; ++i){
        for(int j = 0; j < n; ++j){
            if(grid[i][j] == 2){
                queue.push({i, j});
                timeGrid[i][j] = 0; } } }

    int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}}; 
    int maxTime = 0;

    while(!queue.empty()){
        int x = queue.front().first;
        int y = queue.front().second;
        int time = timeGrid[x][y];
        queue.pop();

        for(int i = 0; i < 4; ++i){
            int nx = x + directions[i][0];
            int ny = y + directions[i][1];

            if(nx >= 0 && nx < m && ny >= 0 && ny < n && grid[nx][ny] == 1){
                grid[nx][ny] = 2;  
                timeGrid[nx][ny] = time + 1;  
                maxTime = max(maxTime, time + 1);
                queue.push({nx, ny}); } } }
    

    for(int i = 0; i < m; ++i){
        for(int j = 0; j < n; ++j){
            if(grid[i][j] == 1){
                return -1;  } } }

    return maxTime;
}

int main(){

    int m, n;
    cin >> m >> n;

    vector<vector<int> > grid(m, vector<int>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> grid[i][j]; } }

    int result = minTimeToKillMushrooms(m, n, grid);
    cout << result << endl;

    return 0;
}
