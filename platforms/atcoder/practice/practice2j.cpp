#include <bits/stdc++.h>
using namespace std;

struct segtree {
    int n; 
    vector<long long> t; 

    segtree (const vector<long long> &a) : n(a.size()-1), t(n*4) {
        build(1, 1, n, a); 
    }

    void build(int i, int l, int r, const vector<long long> &a) {
        if (l==r) { 
            t[i]=a[l]; 
            return;
        }
        int m=(l+r)/2; 
        build(i*2, l, m, a);
        build(i*2+1, m+1, r, a); 
        t[i]=max(t[i*2], t[i*2+1]); 
    }

    void update(int i, int l, int r, int x, long long v) {
        if (l==r) {
            t[i]=v; 
            return;
        }
        int m=(l+r)/2; 
        if (m>=x) update(i*2, l, m, x, v); 
        else update(i*2+1, m+1, r, x, v); 
        t[i]=max(t[i*2], t[i*2+1]); 
    }

    long long query(int i, int l, int r, int ql, int qr) {
        if (l>qr || r<ql) return 0; 
        if (l>=ql && r<=qr) return t[i]; 
        int m=(l+r)/2; 
        return max(query(i*2, l, m, ql, qr), query(i*2+1, m+1, r, ql, qr)); 
    }

    void update(int x, long long v) { update(1, 1, n, x, v); }
    long long query(int ql, int qr) { return query(1, 1, n, ql, qr); }
}; 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 
    vector<long long> a(N+1); 
    for (int i=1; i<=N; i++) cin>>a[i]; 

    segtree st(a); 

    for (int q=0; q<Q; q++) {
        int type; cin>>type; 
        if (type==1) {
            int x; long long v; cin>>x>>v; 
            st.update(x, v); 
        } else if (type==2) {
            int x, y; cin>>x>>y; 
            cout<<st.query(x, y)<<'\n'; 
        } else {
            int x; long long v; cin>>x>>v; 

            int l=x, r=N+1; 
            while (l<r) {
                int m=(l+r)/2; 
                if (st.query(x, m)>=v) r=m; 
                else l=m+1; 
            }
            cout<<l<<'\n'; 
        }
    }

    return 0;
}
