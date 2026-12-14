#include <bits/stdc++.h>
using namespace std;

struct BIT {
    int N; 
    vector<long long> t; 

    BIT(int n) : N(n), t(n+1, 0) {} 

    void add(int i) {
        for (; i<=N; i+=i&-i) {
            t[i]++; 
        }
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

    int N; cin>>N; 

    BIT bit(N); 

    long long inv=0; 

    vector<int> a(N); 

    for (int i=0; i<N; i++) {
        int x; cin>>x; x++; 
        a[i]=x-1; 
        inv+=i-bit.sum(x); 
        bit.add(x); 
    }

    cout<<inv<<'\n'; 

    for (int i=0; i<N-1; i++) {
        inv+=N-a[i]-1; 
        inv-=a[i]; 
        cout<<inv<<'\n'; 
    }

    return 0;
}