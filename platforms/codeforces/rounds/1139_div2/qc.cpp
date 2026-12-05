#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin>>T; 

    while (T--) {
        int N; cin>>N; 

        vector<ll> a(N); 
        ll total=0; 

        for (int i=0; i<N; i++) {
            cin>>a[i]; 
            total+=a[i]; 
        }

        unordered_map<ll, ll> f; 

        ll ans=0, pre=0; 

        for (int j=1; j<N; j++) {
            pre+=a[j-1]; 
            ll x=total-pre+1; 

            if (x==0) {
                if (pre==0) ans+=j-1; 
            } else {
                if (pre%x==0) {
                    ll need=pre/x; 
                    if (f.count(need)) ans+=f[need]; 
                }
            }

            f[pre]++; 
        }
        cout<<ans<<'\n'; 
    }

    return 0;
}