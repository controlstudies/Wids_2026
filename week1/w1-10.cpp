struct DSU {
    int n;
    int base;            // 0 for 0-indexed, 1 for 1-indexed
    vector<int> parent;  // if parent[x] < 0 -> -parent[x] is size and x is root
    DSU(int n = 0, int base = 0) : n(n), base(base), parent(n + base, -1) {}
    // find with path compression (returns root)
    int find(int x) {
        x -= base;
        if (x < 0 || x >= n) throw out_of_range("DSU: index out of range");
        int u = x;
        while (parent[u] >= 0) u = parent[u];
        // path compress
        int cur = x, next;
        while (parent[cur] >= 0) {
            next = parent[cur];
            parent[cur] = u;
            cur = next;
        }
        return u + base;
    }
    // size of component containing x
    int size_of(int x) {
        int r = find(x) - base;
        return -parent[r];
    }
    // unite two nodes, return true if merged, false if already in same set
    bool unite(int a, int b) {
        int ra = find(a) - base;
        int rb = find(b) - base;
        if (ra == rb) return false;
        // union by size: attach smaller to larger
        if (-parent[ra] < -parent[rb]) swap(ra, rb);
        parent[ra] += parent[rb]; // sizes add (both stored negative)
        parent[rb] = ra;
        return true;
    }
    // are a and b in the same set?
    bool same(int a, int b) {
        return find(a) == find(b);
    }
    // number of components (roots)
    int components() const {
        int cnt = 0;
        for (int i = 0; i < n; ++i) if (parent[i] < 0) ++cnt;
        return cnt;
    }
    // get root (0/1-indexed accordingly)
    int root_of(int x) { return find(x); }
};
class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
    int n = isConnected.size();
    DSU dsu(n,1);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(isConnected[i][j]){
                dsu.unite(i+1,j+1);
            }
        }
    }
    return dsu.components();
    }
};