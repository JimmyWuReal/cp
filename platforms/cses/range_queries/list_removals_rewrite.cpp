#include <bits/stdc++.h>
using namespace std;

struct bit {
    int n; 
    vector<int> t; 

    bit(int n) : n(n), t(n+1) {
        for (int i=1; i<=n; i++) {
            t[i]=i&-i; 
        }
    }

    void add(int i, int u) {
        for (; i<=n; i+=i&-i) {
            t[i]+=u; 
        }
    }

    int query(int i) {
        int ans=0; 
        for (; i>0; i-=i&-i) {
            ans+=t[i]; 
        }
        return ans; 
    }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 

    vector<int> a(N); 
    for (int &x : a) cin>>x; 

    bit b(N); 

    for (int i=0; i<N; i++) {
        int x; cin>>x; 
        int l=1, r=N; 
        while (l<r) {
            int m=(l+r)/2;
            if (b.query(m)>=x) r=m; 
            else l=m+1; 
        }
        cout<<a[l-1]<<' '; 
        b.add(l, -1); 
    }

    return 0;
}
