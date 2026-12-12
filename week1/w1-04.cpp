class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> ans; 
        ans.reserve(n);
        vector<bool> a(n);
       for(vector<int> x : edges){
        int u = x[0],v = x[1];
        a[v]=true;
       }
       for(int i=0;i<n;i++){
        if(!a[i]){
            ans.push_back(i);
        }
       }
       return ans;
    }
};