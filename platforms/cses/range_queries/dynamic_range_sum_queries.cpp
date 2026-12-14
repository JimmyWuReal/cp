#include <bits/stdc++.h>
using namespace std;

struct BIT { 
    int N; 
    vector<long long> t; 
    vector<long long> a; 

    BIT(int n) : N(n), t(n+1, 0), a(n+1, 0) {}; 

    void add(int i, long long x) {
        long long temp=x; 
        x-=a[i]; 
        a[i]=temp; 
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
        return sum(r)-sum(l-1); 
    }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 

    BIT bit(N); 

    for (int i=1; i<=N; i++) {
        int x; cin>>x; 
        bit.add(i, x); 
    }

    while (Q--) {
        int k; cin>>k; 
        if (k==1) {
            int k, u; cin>>k>>u; 
            bit.add(k, u); 
        } else {
            int a, b; cin>>a>>b; 
            cout<<bit.sum(a, b)<<'\n'; 
        }
    }

    return 0;
}