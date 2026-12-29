#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin>>N>>M; 
    long long Y; cin>>Y; 

    long long P[8];
    for (auto & p : P) cin>>p;

    vector<vector<pair<int, int>>> adj(N+1);
    for (int i=0; i<M; i++) {
        int u, v, c; cin>>u>>v>>c;
        adj[u].push_back({v, c-1});
        adj[v].push_back({u, c-1});
    }

    int best=INT_MAX; 
    for (int mask=0; mask<256; mask++) {
        long long cost=0; 
        for (int c=0; c<8; c++) if (mask>>c&1) cost+=P[c]; 
        if (cost>Y) continue; 

        vector<int> dist(N+1, -1); 
        queue<int> q; 

        dist[1]=0; 
        q.push(1); 

        while (!q.empty()) {
            int u=q.front(); 
            q.pop(); 
            for (auto [v, c] : adj[u]) {
                if (!(mask>>c&1) || dist[v]!=-1) continue; 
                dist[v]=dist[u]+1; 
                q.push(v); 
            }
        }
        if (dist[N]!=-1) best=min(best, dist[N]); 
    }

    if (best==INT_MAX) cout<<-1<<'\n'; 
    else cout<<best<<'\n';

    return 0;
}
