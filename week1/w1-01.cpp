class Solution {
  public:
    vector<vector<int>> printGraph(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> graph (V);
        for(vector<int> x : edges) {
            int u = x[0],v = x[1];
        
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        
        return graph;
    }
};