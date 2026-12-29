#include <bits/stdc++.h>
using namespace std;

bool check(long long x, const vector<long long> &a, int K) {
    int cnt=0; 
    long long cur=0; 

    for (long long i : a) { 
        if (i>x) return false; 
        if (i+cur>x) {
            cur=i; 
            cnt++; 
        } else {
            cur+=i; 
        }
        if (cnt>=K) return false; 
    }
    return true; 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K; cin>>N>>K; 

    vector<long long> a(N); 
    for (auto &x : a) cin>>x; 

    long long l=0, r=accumulate(a.begin(), a.end(), 0LL); 
    while (l<=r) {
        long long m=(l+r)/2; 
        if (check(m, a, K)) r=m-1; 
        else l=m+1; 
    }
    cout<<l<<'\n'; 

    return 0;
}
