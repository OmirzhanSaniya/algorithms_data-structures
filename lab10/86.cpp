#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

void dfs(int node, const vector<vector<int> >& adj, vector<bool>& visited, vector<int>& component) {
    visited[node] = true;
    component.push_back(node);
    for (size_t i = 0; i < adj[node].size(); ++i) {
        int neighbor = adj[node][i];
        if (!visited[neighbor]) {
            dfs(neighbor, adj, visited, component);
        }
    }
}

int countBigFamNodes(int n, const vector<vector<int> >& adj) {
    vector<bool> visited(n + 1, false);
    int bigFamCount = 0;

    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) {
            vector<int> component;
            dfs(i, adj, visited, component);
            
            int root = *min_element(component.begin(), component.end());
            
            vector<bool> bfsVisited(n + 1, false);  
            vector<int> childrenCount(n + 1, 0);
            vector<int> parent(n + 1, -1);
            bfsVisited[root] = true;

            queue<int> q;
            q.push(root);

            while (!q.empty()) {
                int node = q.front();
                q.pop();
                for (size_t i = 0; i < adj[node].size(); ++i) {
                    int neighbor = adj[node][i];
                    if (!bfsVisited[neighbor]) {
                        bfsVisited[neighbor] = true;
                        parent[neighbor] = node;
                        childrenCount[node]++;
                        q.push(neighbor);
                    }
                }
            }

            for (size_t k = 0; k < component.size(); ++k) {
                int node = component[k];
                if (node == root || childrenCount[node] > childrenCount[parent[node]]) {
                    bigFamCount++;
                }
            }
        }
    }
    return bigFamCount;
}

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<vector<int> > adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    
    int result = countBigFamNodes(n, adj);
    cout << result << endl;
    return 0;
}
