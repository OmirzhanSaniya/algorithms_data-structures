#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int shortestPath(int n, vector<vector<int> >& adjacencyMatrix, int start, int end){
    start -= 1;
    end -= 1;

    if(start == end){
        return 0; }

    queue<pair<int, int> > queue;
    queue.push({start, 0});
    
    vector<bool> visited(n, false);
    visited[start] = true;

    while(!queue.empty()){
        int currentNode = queue.front().first;
        int currentDistance = queue.front().second;
        queue.pop();

        for(int neighbor = 0; neighbor < n; ++neighbor){
            if(adjacencyMatrix[currentNode][neighbor] == 1 && !visited[neighbor]){
                if(neighbor == end){
                    return currentDistance + 1; }

                visited[neighbor] = true;
                queue.push({neighbor, currentDistance + 1}); } } }

    return -1; 
}

int main(){

    int n;
    cin >> n;

    vector<vector<int> > adjacencyMatrix(n, vector<int>(n));

    for(int i = 0; i < n; ++i){
        for (int j = 0; j < n; ++j) {
            cin >> adjacencyMatrix[i][j]; } }

    int start, end;
    cin >> start >> end;

    int result = shortestPath(n, adjacencyMatrix, start, end);
    cout << result << endl;

    return 0;
}
