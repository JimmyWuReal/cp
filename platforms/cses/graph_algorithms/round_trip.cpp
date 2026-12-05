#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj; 

vector<bool> vis; 
vector<int> parent; 
vector<int> cycle; 

bool dfs(int u, int p) {
    vis[u]=true; 
    parent[u]=p; 

    for (int v : adj[u]) {
        if (v==p) continue; 

        if (vis[v]) {
            cycle.push_back(v); 
            for (int x=u; x!=v; x=parent[x]) cycle.push_back(x); 
            cycle.push_back(v); 
            return true; 
        }

        if (dfs(v, u)) return true; 
    }

    return false; 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin>>N>>M; 
    
    vis.assign(N, false); 
    parent.resize(N); 
    adj.resize(N); 

    for (int i=0; i<M; i++) {
        int u, v; cin>>u>>v; 
        u--; v--; 
        adj[u].push_back(v); 
        adj[v].push_back(u); 
    }

    for (int i=0; i<N; i++) {
        if (vis[i]) continue;

        if (dfs(i, -1)) {
            cout<<cycle.size()<<'\n'; 
            for (int x : cycle) cout<<x+1<<' '; 
            cout<<'\n'; 
            return 0; 
        }
    }

    cout<<"IMPOSSIBLE\n"; 

    return 0;
}
