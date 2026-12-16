#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 

    map<long long, int> cnt; 
    cnt[0]++; 

    long long cur=0; 
    long long ans=0; 

    for (int i=0; i<N; i++) {
        long long x; cin>>x; 
        cur+=x; 
        cur%=N;
        if (cur<0) cur+=N; 
        ans+=cnt[cur]; 
        cnt[cur]++; 
    }

    cout<<ans<<'\n'; 

    return 0;
}