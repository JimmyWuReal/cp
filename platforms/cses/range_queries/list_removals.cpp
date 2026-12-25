#include <bits/stdc++.h>
using namespace std;

struct segtree {
    int n; 
    vector<long long> t; 

    segtree(const vector<long long> &a) : n(a.size()-1), t(n*4) {
        build(1, 1, n); 
    }

    void build(int i, int l, int r) {
        if (l==r) {
            t[i]=1; 
            return;
        }
        int m=(l+r)/2; 
        build(i*2, l, m); 
        build(i*2+1, m+1, r); 
        t[i]=t[i*2]+t[i*2+1]; 
    }

    void update(int i, int l, int r, int x, long long v) {
        if (l==r) {
            t[i]=v; 
            return; 
        }
        int m=(l+r)/2; 
        if (x<=m) update(i*2, l, m, x, v); 
        else update(i*2+1, m+1, r, x, v); 
        t[i]=t[i*2]+t[i*2+1]; 
    }

    long long query(int i, int l, int r, int ql, int qr) {
        if (l>qr || r<ql) return 0; 
        if (l>=ql && r<=qr) return t[i]; 
        int m=(l+r)/2; 
        return query(i*2, l, m, ql, qr)+query(i*2+1, m+1, r, ql, qr); 
    }

    void update(int x, long long v) { update(1, 1, n, x, v); }
    long long query(int ql, int qr) { return query(1, 1, n, ql, qr); }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 
    vector<long long> a(N+1); 
    for (int i=1; i<=N; i++) cin>>a[i]; 

    segtree st(a); 

    vector<long long> res; 

    for (int i=0; i<N; i++) {
        int x; cin>>x; 
        
        int l=1, r=N; 
        while (l<r) {
            int m=(l+r)/2; 
            if (st.query(1, m)>=x) r=m; 
            else l=m+1; 
        }
        st.update(l, 0);
        res.push_back(a[l]); 
    }

    for (long long &t : res) cout<<t<<' '; 
    cout<<'\n'; 

    return 0;
}
