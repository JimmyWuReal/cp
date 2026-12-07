#include <bits/stdc++.h>
using namespace std;

using pii=pair<long long, long long>; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin>>N>>M; 

    vector<pii> a(N); 
    for (auto &[x, y] : a) cin>>x>>y; 

    sort(a.begin(), a.end(), greater<pii>());

    vector<long long> dp(M+1, 0); 

    for (int i=0; i<N; i++) {
        auto &[t, v]=a[i]; 

        for (int j=M-t; j>=0; j--) {
            dp[j+t]=max(dp[j+t], dp[j]+v); 
        }
    }

    cout<<dp[M]<<'\n'; 


    return 0;
}