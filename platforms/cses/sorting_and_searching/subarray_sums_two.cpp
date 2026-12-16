#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, X; cin>>N>>X; 

    long long cur=0; 
    map<long long, int> cnt; 

    long long ans=0; 

    cnt[0]++; 

    for (int i=0; i<N; i++) {
        int x; cin>>x; 
        cur+=x; 
        ans+=cnt[cur-X]; 
        cnt[cur]++; 
    }

    cout<<ans<<'\n'; 

    return 0;
}