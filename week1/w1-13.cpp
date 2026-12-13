class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
    int n = adj.size();
    vector<bool> vis(n);
   for(int i=0;i<n;i++){
       if(vis[i]) continue;
   queue<pair<int,int>> q;
  q.push({i,-1});
  vis[i]=1;
  while(!q.empty()){
  int cur_v=q.front().first,par = q.front().second;q.pop();
  for(int child:adj[cur_v]){
    if(!vis[child]){
        vis[child]=1;
        q.push({child,cur_v});
        }
    else if(child != par){
        return true;
        }
    }
      }
       
   }
  return false;
    }
};