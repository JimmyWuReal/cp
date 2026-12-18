#include <bits/stdc++.h>
using namespace std;

struct node {
    long long sum; 
    long long pre; 
}; 

node merge(const node &l, const node &r) {
    return {l.sum+r.sum, max(l.pre, l.sum+r.pre)}; 
}

struct segtree {
    int n; 
    vector<node> t; 

    segtree(const vector<long long> &a) : n(a.size()-1), t(4*n) { build(1, 1, n, a); }

    void build(int i, int l, int r, const vector<long long> &a) {
        if (l==r) {
            t[i]={a[l], max(0LL, a[l])};
            return;  
        }
        int m=(l+r)/2; 
        build(2*i, l, m, a); 
        build(2*i+1, m+1, r, a); 
        t[i]=merge(t[2*i], t[2*i+1]); 
    }

    void update(int i, int l, int r, int k, long long u) {
        if (l==r) {
            t[i]={u, max(0LL, u)}; 
            return; 
        }
        int m=(l+r)/2; 
        if (k<=m) update(2*i, l, m, k, u); 
        else update(2*i+1, m+1, r, k, u); 
        t[i]=merge(t[2*i], t[2*i+1]);
    }

    node query(int i, int l, int r, int ql, int qr) {
        if (ql>r || qr<l) return {0, 0}; 
        if (ql<=l && qr>=r) return t[i]; 
        int m=(l+r)/2; 
        return merge(query(2*i, l, m, ql, qr), query(2*i+1, m+1, r, ql, qr)); 
    }

    void update(int k, long long u) { update(1, 1, n, k, u); }
    node query(int ql, int qr) { return query(1, 1, n, ql, qr); }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 
    vector<long long> a(N+1); 
    for (int i=1; i<=N; i++) cin>>a[i]; 

    segtree st(a); 

    for (int i=0; i<Q; i++) {
        int type; cin>>type; 
        if (type==1) {
            int k; long long u; cin>>k>>u; 
            st.update(k, u); 
        } else {
            int a, b; cin>>a>>b; 
            cout<<st.query(a, b).pre<<'\n'; 
        }
    }

    return 0;
}