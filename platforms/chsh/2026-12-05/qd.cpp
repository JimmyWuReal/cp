#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin>>N>>M; 
    
    vector<vector<int>> adj(N); 
    vector<int> d(N, 0);
    
    for (int i=0; i<M; i++) {
        int u, v; cin>>u>>v; 
        u--; v--; 
        adj[u].push_back(v); 
        d[v]++; 
    }

    vector<int> res; 

    priority_queue<int, vector<int>, greater<int>> q; 
    for (int i=0; i<N; i++) {
        if (d[i]==0) q.push(i); 
    }

    while (!q.empty()) {
        int u=q.top(); 
        q.pop(); 
        res.push_back(u); 

        for (int v : adj[u]) {
            d[v]--; 
            if (d[v]==0) q.push(v); 
        }
    }

    if ((int)res.size()!=N) {
        cout<<-1<<'\n'; 
    } else {
        for (int x : res) cout<<x+1<<' ';
        cout<<'\n'; 
    }

    return 0;
}