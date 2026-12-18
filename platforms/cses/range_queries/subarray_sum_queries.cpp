#include <bits/stdc++.h>
using namespace std;

struct node {
    long long sum; 
    long long pre; 
    long long suf; 
    long long best; 
}; 

node merge(const node &l, const node &r) {
    return {l.sum+r.sum, max(l.pre, r.pre+l.sum), max(r.suf, l.suf+r.sum), max(max(l.best, r.best), l.suf+r.pre)}; 
}

struct segtree {
    int n; 
    vector<node> t; 

    segtree(const vector<long long> &a) : n(a.size()-1), t(n*4) {
        build(1, 1, n, a); 
    }

    void build(int i, int l, int r, const vector<long long> &a) {
        if (l==r) {
            t[i]={a[l], max(0LL, a[l]), max(0LL, a[l]),  max(0LL, a[l])}; 
            return; 
        }

        int m=(l+r)/2; 

        build(i*2, l, m, a); 
        build(i*2+1, m+1, r, a); 

        t[i]=merge(t[i*2], t[i*2+1]); 
    }

    void update(int i, int l, int r, int k, long long u) {
        if (l==r) {
            t[i]={u, max(0LL, u), max(0LL, u), max(0LL, u)}; 
            return; 
        }

        int m=(l+r)/2; 

        if (k<=m) update(i*2, l, m, k, u); 
        else update(i*2+1, m+1, r, k, u); 

        t[i]=merge(t[i*2], t[i*2+1]); 
    }

    node query() { return t[1]; }

    void update(int k, long long u) { update(1, 1, n, k, u); }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 
    vector<long long> a(N+1); 
    for (int i=1; i<=N; i++) cin>>a[i]; 

    segtree st(a); 

    for (int i=0; i<Q; i++) {
        int k; long long u; cin>>k>>u; 
        st.update(k, u); 
        cout<<st.query().best<<'\n'; 
    }

    return 0;
}