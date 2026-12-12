class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        int n = adj.size();
        vector<int> ans;
        queue<int> q;
        ans.push_back(0);
       
        q.push(0);
        vector<bool> vis(n,0);
         vis[0]= true;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            for(int child : adj[u]){
                if(!vis[child]) {
                    q.push(child);
                    vis[child]=1;
                    ans.push_back(child);
                }
            }
        }
        return ans;    
        
    }
};