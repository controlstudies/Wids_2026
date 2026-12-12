class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
    int n = rooms.size();
    vector<bool> a(n);
    queue<int> q;
    q.push(0);
    a[0]= true;
    while(!q.empty()){
        int u = q.front();
        q.pop();
        for(int child : rooms[u]){
                if(!a[child]){
                    a[child] = true;
                    q.push(child);
                }
            }
        }
   for(int i=0;i<n;i++){
            if(!a[i]) return false;
        }
        return true;
    }
};