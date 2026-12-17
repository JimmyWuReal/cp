#include <bits/stdc++.h>
using namespace std;

struct segtree {
    int n; 
    vector<long long> t; 

    segtree(const vector<long long> &a) : n(a.size()-1), t(4*n) {
        build(1, 1, n, a); 
    }

    void build(int i, int l, int r, const vector<long long> &a) {
        if (l==r) { t[i]=a[l]; return; }
        int m=(l+r)/2; 
        build(i*2, l, m, a); 
        build(i*2+1, m+1, r, a); 
        t[i]=min(t[i*2], t[i*2+1]); 
    } 

    long long query(int i, int l, int r, int ql, int qr) {
        if (ql>r || qr<l) return INT_MAX; 
        if (ql<=l && qr>=r) return t[i]; 
        int m=(l+r)/2; 
        return min(query(i*2, l, m, ql, qr), query(i*2+1, m+1, r, ql, qr)); 
    }

    long long query(int ql, int qr) { return query(1, 1, n, ql, qr); }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 
    vector<long long> a(N+1); 
    for (int i=1; i<=N; i++) cin>>a[i]; 
    
    segtree st(a); 

    for (int i=0; i<Q; i++) {
        int a, b; cin>>a>>b; 
        cout<<st.query(a, b)<<'\n'; 
    }

    return 0;
}