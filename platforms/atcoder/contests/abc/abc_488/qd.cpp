#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N;

    vector<int> to(N), deg(N);

    for (int i=0; i<N; i++) {
        cin>>to[i];
        to[i]--;
        deg[to[i]]++;
    }

    queue<int> q;

    for (int i=0; i<N; i++) {
        if (deg[i]==0) q.push(i);
    }

    vector<int> order;

    while (!q.empty()) {
        int u=q.front(); q.pop();

        order.push_back(u);

        int v=to[u];
        deg[v]--;

        if (deg[v]==0) q.push(v);
    }

    vector<int> group(N, -1), len(N), base(N);

    int cnt=0;

    for (int i=0; i<N; i++) {
        if (deg[i]==0 || group[i]!=-1) continue;

        vector<int> cycle;
        int u=i;
        
        cycle.push_back(u);
        u = to[u];

        while (u != i) {
            cycle.push_back(u);
            u = to[u];
        }

        int L=cycle.size();

        for (int j=0; j<L; j++) {
            int v=cycle[j];
            group[v]=cnt+j;
            len[v]=L;
            base[v]=cnt;
        }

        cnt+=L;
    }

    reverse(order.begin(), order.end());

    for (int u : order) {
        int v=to[u];

        len[u]=len[v];
        base[u]=base[v];
        int L=len[u];

        group[u]=base[u]+(group[v]-base[u]-1+L)%L;
    }

    vector<long long> sz(cnt);

    for (int i=0; i<N; i++) sz[group[i]]++;

    long long res=0;
    for (long long x : sz) res+=x*(x-1)/2;

    cout<<res<<'\n';

    return 0;
}