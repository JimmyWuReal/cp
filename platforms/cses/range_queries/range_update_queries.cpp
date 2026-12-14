#include <bits/stdc++.h>
using namespace std;

struct BIT {
    int N; 
    vector<long long> t; 
    
    BIT(int n) : N(n), t(n+1, 0) {}; 

    void add(int i, long long x) {
        for (; i<=N; i+=i&-i) {
            t[i]+=x; 
        }
    }

    void radd(int l, int r, long long x) {
        add(l, x); 
        add(r+1, -x); 
    }

    long long sum(int i) {
        long long ans=0; 
        for (; i>0; i-=i&-i) {
            ans+=t[i]; 
        }
        return ans; 
    }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 
    
    BIT bit(N); 

    for (int i=1; i<=N; i++) {
        int x; cin>>x; 
        bit.radd(i, i, x); 
    }

    while (Q--) {
        int t; cin>>t; 
        if (t==1) {
            int a, b, u; cin>>a>>b>>u; 
            bit.radd(a, b, u); 
        } else {
            int k; cin>>k; 
            cout<<bit.sum(k)<<'\n'; 
        }
    }

    return 0;
}