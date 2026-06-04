#include <iostream>
#include <vector>
#include <queue>
#include <algorithm> 
using namespace std;

bool canMakeAcyclic(int n, vector<pair<int, int>>& edges) {
    vector<vector<int>> adj(n + 1);
    vector<int> inDegree(n + 1, 0);

    for (auto& edge : edges) {
        int u = edge.first, v = edge.second;
        adj[u].push_back(v);
        inDegree[v]++;
    }

    for (auto& edge : edges) {
        int u = edge.first, v = edge.second;

        adj[u].erase(std::find(adj[u].begin(), adj[u].end(), v));
        inDegree[v]--;

        queue<int> q;
        vector<int> tempInDegree = inDegree; 
        int count = 0;

        for (int i = 1; i <= n; ++i) {
            if (tempInDegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            count++;
            for (int neighbor : adj[node]) {
                if (--tempInDegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        if (count == n) return true;

        adj[u].push_back(v);
        inDegree[v]++;
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> edges(m);
    for (int i = 0; i < m; ++i) {
        cin >> edges[i].first >> edges[i].second;
    }

    cout << (canMakeAcyclic(n, edges) ? "YES" : "NO") << endl;
    return 0;
}
