#include <bits/stdc++.h>
using namespace std;

struct segtree {
    int n;
    vector<long long> t;

    segtree(const vector<long long> &a) : n(a.size()-1), t(n*4) {
        build(1, 1, n, a);
    }

    void build(int i, int l, int r, const vector<long long> &a) {
        if (l==r) { t[i]=a[l]; return; }
        int m=(l+r)/2;
        build(i*2, l, m, a);
        build(i*2+1, m+1, r, a);
        t[i]=max(t[i*2], t[i*2+1]);
    }

    void update(int i, int l, int r, int x, long long v) {
        if (l==r) { t[i]=v; return; }
        int m=(l+r)/2;
        if (x<=m) update(i*2, l, m, x, v);
        else update(i*2+1, m+1, r, x, v);
        t[i]=max(t[i*2], t[i*2+1]);
    }

    int query(int i, int l, int r, long long x) {
        if (t[i] < x) return 0;
        if (l==r) return l;
        int m=(l+r)/2;
        if (t[i*2] >= x) return query(i*2, l, m, x);
        return query(i*2+1, m+1, r, x);
    }

    void update(int x, long long v) { update(1, 1, n, x, v); }
    int query(long long x) { return query(1, 1, n, x); }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin>>N>>M;
    vector<long long> hotels(N+1);
    for (int i=1; i<=N; i++) cin>>hotels[i];

    segtree st(hotels);

    for (int q=0; q<M; q++) {
        long long x; cin>>x;
        int p = st.query(x);
        cout<<p<<' ';
        if (p) {
            hotels[p] -= x;
            st.update(p, hotels[p]);
        }
    }
    cout<<'\n'; 
    return 0;
}
