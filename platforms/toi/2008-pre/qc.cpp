#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int M, N; cin>>M>>N; 

    while (M--) {
        vector<int> a(N); 
        for (int &x : a) cin>>x; 

        vector<int> dp(N*1000+1, 0); 
        dp[0]=1; 

        for (int x : a) {
            for (int i=N*1000; i>=x; i--) {
                dp[i]=max(dp[i], dp[i-x]); 
            }
        }

        int sum=accumulate(a.begin(), a.end(), 0);
        if (sum%2==1) {
            cout<<"No"<<'\n'; 
        } else {
            if (dp[sum/2]==1) cout<<"Yes"<<'\n'; 
            else cout<<"No\n"; 
        }
    }

    return 0;
}
