#include <bits/stdc++.h>
using namespace std;

struct segtree {
    int N; 
    vector<long long> T; 

    segtree(const vector<long long> &a) : N(a.size()-1), T(4*N) {
        build(1, 1, N, a);    
    }

    void build(int i, int l, int r, const vector<long long> &a) {
        if (l==r) {
            T[i]=a[l]; 
            return; 
        }
        int m=(l+r)/2; 
        build(i*2, l, m, a); 
        build(i*2+1, m+1, r, a); 
        T[i]=min(T[i*2], T[i*2+1]); 
    }

    void update(int i, int l, int r, int k, long long v) {
        if (l==r) {
            T[i]=v; 
            return; 
        }
        int m=(l+r)/2; 
        if (k<=m) update(i*2, l, m, k, v); 
        else update(i*2+1, m+1, r, k, v); 
        T[i]=min(T[i*2], T[i*2+1]); 
    } 

    long long query(int i, int l, int r, int ql, int qr) {
        if (ql>r || qr<l) return INT_MAX; 
        if (ql<=l && qr>=r) return T[i]; 
        int m=(l+r)/2; 
        return min(query(i*2, l, m, ql, qr), query(i*2+1, m+1, r, ql, qr)); 
    }

    void update(int k, long long v) { update(1, 1, N, k, v); }

    long long query(int ql, int qr) { return query(1, 1, N, ql, qr); }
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
            cout<<st.query(a, b)<<'\n'; 
        }   
    }

    return 0;
}