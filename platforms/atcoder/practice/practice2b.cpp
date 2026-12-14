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

    long long sum(int i) {
        long long ans=0; 
        for (; i>0; i-=i&-i) {
            ans+=t[i]; 
        }

        return ans; 
    }

    long long sum(int l, int r) {
        return sum(r)-sum(l); 
    }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 

    BIT bit(N); 

    for (int i=1; i<=N; i++) {
        long long x; cin>>x; 
        bit.add(i, x); 
    }

    while (Q--) {
        int k; cin>>k; 
        if (k==0) {
            int i, x; cin>>i>>x; 
            bit.add(i+1, x); 
        } else {
            int l, r; cin>>l>>r; 
            long long res=bit.sum(l, r); 
            cout<<res<<'\n'; 
        }
    }

    return 0;
}