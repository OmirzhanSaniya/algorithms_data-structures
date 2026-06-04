#include <iostream>
#include <vector>
#include <queue>
#include <utility> 

using namespace std;

bool findOrder(int n, int m, vector<pair<int, int> >& dependencies, vector<int>& order) {
    vector<vector<int> > adj(n + 1); 
    vector<int> in_degree(n + 1, 0); 
    
    for (int k = 0; k < m; ++k) {
        int u = dependencies[k].first;
        int v = dependencies[k].second;
        adj[u].push_back(v);
        in_degree[v]++;
    }
    
    priority_queue<int, vector<int>, greater<int> > pq;
    
    for (int i = 1; i <= n; ++i) {
        if (in_degree[i] == 0) {
            pq.push(i);
        }
    }
    
    while (!pq.empty()) {
        int node = pq.top();
        pq.pop();
        order.push_back(node);
        
        for (size_t j = 0; j < adj[node].size(); ++j) {
            int neighbor = adj[node][j];
            in_degree[neighbor]--;
            if (in_degree[neighbor] == 0) {
                pq.push(neighbor);
            }
        }
    }
    
    return order.size() == n;
}

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<pair<int, int> > dependencies(m);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        dependencies[i] = make_pair(u, v);
    }
    
    vector<int> order;
    if (findOrder(n, m, dependencies, order)) {
        cout << "Possible" << endl;
        for (size_t i = 0; i < order.size(); ++i) {
            cout << order[i] << " ";
        }
        cout << endl;
    } else {
        cout << "Impossible" << endl;
    }
    
    return 0;
}
