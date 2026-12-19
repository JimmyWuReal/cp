#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; long long l; cin>>n>>l; 

    vector<long long> dp(l+1, 0); 

    while (n--) {
        long long t, v; cin>>t>>v; 
        for (int i=l; i>=t; i--) {
            dp[i]=max(dp[i], dp[i-t]+v); 
        }
    }

    cout<<dp[l]<<'\n'; 

    return 0;
}