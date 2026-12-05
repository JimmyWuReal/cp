#include <bits/stdc++.h>
using namespace std;

using pii=pair<int, int>; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin>>N>>M; 

    vector<pii> s(N);
    vector<pii> t(M);
    set<pii> tb; 
    
    pii mins={INT_MAX, INT_MAX}, maxs={INT_MIN, INT_MIN}, maxt={INT_MIN, INT_MIN}, mint={INT_MAX, INT_MAX}; 

    for (int i=0; i<N; i++) {
        int x, y; cin>>x>>y; 
        s[i]={x, y}; 

        if (s[i]<mins) mins={x, y}; 
        if (s[i]>maxs) maxs={x, y}; 
    }

    for (int i=0; i<M; i++) {
        int x, y; cin>>x>>y; 
        t[i]={x, y}; 
        tb.insert({x, y}); 

        if (t[i]<mint) mint={x, y}; 
        if (t[i]>maxt) maxt={x, y};
    }

    set<pii> b; 

    int ox=mint.first-mins.first, oy=mint.second-mins.second; 
    for (int i=0; i<N; i++) {
        if (!tb.count({s[i].first+ox, s[i].second+oy})) {
            cout<<-1<<'\n'; 
            return 0; 
        }
        b.insert({s[i].first+ox, s[i].second+oy}); 
    }
    ox=maxt.first-maxs.first; oy=maxt.second-maxs.second; 
    for (int i=0; i<N; i++) {
        if (!tb.count({s[i].first+ox, s[i].second+oy})) {
            cout<<-1<<'\n'; 
            return 0; 
        }
        b.insert({s[i].first+ox, s[i].second+oy}); 
    }

    for (int i=0; i<M; i++) {
        if (!b.count(t[i])) {
            cout<<-1<<'\n'; 
            return 0; 
        }
    }

    if (mint.first-mins.first==ox && mint.second-mins.second==oy) {
        cout<<1<<'\n'; 
        cout<<ox<<' '<<oy<<'\n'; 
    } else {
        cout<<2<<'\n';
        cout<<mint.first-mins.first<<' '<<mint.second-mins.second<<'\n'; 
        cout<<ox<<' '<<oy<<'\n'; 
    }

    return 0;
}