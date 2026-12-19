#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 
    vector<long long> a(N); 
    long long lim; cin>>lim; 

    for (long long &x : a) cin>>x; 

    sort(a.begin(), a.end()); 
    
    int r=N-1, l=0; 

    int cnt=0; 

    while (l<r) {
        if (a[l]+a[r]>lim) {
            r--; 
        } else {
            cnt++; 
            r--; 
            l++; 
        }
    }

    cout<<cnt<<'\n'; 

    return 0;
}