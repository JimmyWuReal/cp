#include <bits/stdc++.h>
using namespace std;

using ll=long long;

// left p[i]-i
// right p[i]+i
struct node {
    ll left, right;
};

node merge(const node &a, const node &b) {
    return {min(a.left, b.left), min(a.right, b.right)};
}

struct segtree {
    int n;
    vector<node> t;

    segtree(const vector<ll> &a) : n(a.size()-1), t(n*4) {
        build(1, 1, n, a); 
    }

    void build(int i, int l, int r, const vector<ll> &a) {
        if (l==r) {
            t[i]={a[l]-l, a[l]+r};
            return;
        }
        int m=(l+r)/2;
        build(i*2, l, m, a);
        build(i*2+1, m+1, r, a);
        t[i]=merge(t[i*2], t[i*2+1]); 
    }

    void update(int i, int l, int r, int k, ll u) {
        if (l==r) {
            t[i]={u-l, u+l};
            return;
        }
        int m=(l+r)/2;
        if (k<=m) update(i*2, l, m, k, u);
        else update(i*2+1, m+1, r, k, u); 
        t[i]=merge(t[i*2], t[i*2+1]);
    }

    node query(int i, int l, int r, int ql, int qr) {
        if (l>qr || r<ql) return {LLONG_MAX, LLONG_MAX}; 
        if (l>=ql && r<=qr) return t[i]; 
        int m=(l+r)/2; 
        return merge(query(i*2, l, m, ql, qr), query(i*2+1, m+1, r, ql, qr));
    }

    void update(int k, ll u) { update(1, 1, n, k, u); }
    node query(int ql, int qr) { return query(1, 1, n, ql, qr); }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q; cin>>n>>q;
    vector<ll> a(n+1);
    for (int i=1; i<=n; i++) cin>>a[i];

    segtree st(a);

    while (q--) {
        int type; cin>>type;
        if (type==1) {
            int k; ll u; 
            cin>>k>>u;
            st.update(k, u); 
        } else {
            int k; cin>>k;
            ll l=st.query(1, k).left+k;
            ll r=st.query(k+1, n).right-k; 
            cout<<min(l, r)<<'\n';
        }
    }

    return 0;
}
