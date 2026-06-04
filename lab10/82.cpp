#include <iostream>
#include <vector>
using namespace std;

class UnionFind {
public:
    UnionFind(int n) : parent(n), rank(n, 0) {
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);  
        }
        return parent[x];
    }

    void unionSets(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX != rootY) {
            if (rank[rootX] > rank[rootY]) {
                parent[rootY] = rootX;
            } else if (rank[rootX] < rank[rootY]) {
                parent[rootX] = rootY;
            } else {
                parent[rootY] = rootX;
                rank[rootX]++;
            }
        }
    }

private:
    vector<int> parent;
    vector<int> rank;
};

int main() {
    int n, m;
    cin >> n >> m;

    UnionFind uf(n + 1);  

    for (int i = 0; i < m; ++i){
        int x, y;
        cin >> x >> y;
        uf.unionSets(x, y); }

    int s, f;
    cin >> s >> f;
    if (uf.find(s) == uf.find(f)){
        cout << "YES" << endl;
    } else{
        cout << "NO" << endl;
    }

    return 0;
}