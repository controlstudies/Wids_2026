class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

int n = grid.size(), m = grid[0].size();
vector<vector<int>> g(n*m);
int dx[] = {-1,1,0,0};
int dy[] = {0,0,-1,1};
for(int i=0;i<n;i++) {
    for(int j=0;j<m;j++) {
        if(grid[i][j] == 0) continue;
        int v = i*m+j;
        for(int k=0;k<4;k++) {
            int nx = i+dx[k], ny = j+dy[k];
            if(nx<0 || ny<0 || nx>=n || ny>=m) continue;
            if(grid[nx][ny] == 0) continue;
            int u = nx*m+ny;
            g[v].push_back(u);
        }
    }
}
  vector<int> dist(n*m, 1e9);
queue<int> q;
for(int i=0;i<n;i++) {
    for(int j=0;j<m;j++) {
        if(grid[i][j] == 2) {
            int v = i*m+j;
            dist[v] = 0;
            q.push(v);
        }
    }
}




while(!q.empty()) {
    int v = q.front();
    q.pop();

    for(int u : g[v]) {
        if(dist[u] == 1e9) {
            dist[u] = dist[v]+1;
            q.push(u);
        }
    }
}
   int mx = 0;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(grid[i][j] == 1){
            int v = i*m+j;
            if(dist[v] == 1e9) return -1;
            mx = max(mx,dist[v]);
        }
    }
}
return mx;}
};