#include<bits/stdc++.h>
using namespace std;
#define fr(i,x) for(int i=0;i<x;i++)
#define uf(i,x) for(int i=x;i>0;i--)
#define ll long long
#define pb push_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define vcout(v) for(int i=0;i<v.size();i++)cout<<v[i]<<" "
#define vi vector<int>
#define vl vector<ll>
#define all(x) x.begin(),x.end()
#define sp " "
#define read(v,n) fr(i,n) cin>>v[i]
void bfs(int source,vi &level,vector<bool> &vis,vector<vi> &g,vector<int>& par){
    queue<int> q;
    q.push(source);
    vis[source]=1;
    while(!q.empty()){
        int cur_v=q.front();q.pop();
        for(int child:g[cur_v]){
            if(!vis[child]){
                q.push(child);
                vis[child]=1;
                level[child]=level[cur_v]+1;
                par[child] = cur_v;
            }
        }
    }
}

void solve(){

    int n,m;
    cin>>n>>m;
    vector<vector<int>> graph(n+1);
    fr(i,m){
        int u,v;
        cin>>u>>v;
        graph[u].pb(v);
        graph[v].pb(u);
    }
    vector<int> level (n+1,0);
    vector<bool> vis(n+1);
    vector<int> par(n+1,-1);
    bfs(1,level,vis,graph,par);
vector<int> ans;
int cur_v = n,cur_par = par[cur_v];
while(cur_par != 1 && cur_par !=-1){
    ans.pb(cur_par);
    cur_v = cur_par;
    cur_par = par[cur_v];
    
}
    if(cur_par !=1) {
        cout<<"IMPOSSIBLE"<<endl;
    }
    else {
        reverse(all(ans));
        cout<<ans.size()+2<<endl;
        cout<<1<<sp;
        vcout(ans);
        cout<<n<<endl;
    }

}
int main(){
    ios::sync_with_stdio(false);
cin.tie(nullptr);

int t=1;
  //  cin>>t;
    while(t--){
        solve();
    }
}