#include <bits/stdc++.h>
using namespace std;

using pii=pair<int, int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int M, N; cin>>M>>N;

    vector<array<int, 3>> e(N);
    for (auto &[p, q, r] : e) {
        cin>>p>>q>>r;
        p--; q--;
    }

    auto dijkstra=[&](bool rev) {
        vector<int> head(M+1, 0);
        for (auto [p, q, r] : e) {
            if (rev) swap(p, q);
            head[p+1]++;
        }
        for (int i=0; i<M; i++) head[i+1]+=head[i];

        vector<int> to(N), w(N), pos(head.begin(), head.end()-1);
        for (auto [p, q, r] : e) {
            if (rev) swap(p, q);
            to[pos[p]]=q;
            w[pos[p]]=r;
            pos[p]++;
        }

        vector<int> dist(M, INT_MAX);
        priority_queue<pii, vector<pii>, greater<>> pq;

        dist[0]=0;
        pq.push({0, 0});

        while (!pq.empty()) {
            auto [d, u]=pq.top(); pq.pop();

            if (d>dist[u]) continue;

            for (int i=head[u]; i<head[u+1]; i++) {
                int v=to[i];
                if (d+w[i]<dist[v]) {
                    dist[v]=d+w[i];
                    pq.push({dist[v], v});
                }
            }
        }

        return dist;
    };

    long long res=0;

    for (bool rev : {false, true}) {
        vector<int> dist=dijkstra(rev);
        for (int x : dist) {
            if (x==INT_MAX) {
                cout<<0<<'\n';
                return 0;
            }
            res+=x;
        }
    }

    cout<<res<<'\n';

    return 0;
}
