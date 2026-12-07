#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long ans=0; 
    int N; cin>>N; 

    while (N--) {
        long long x; cin>>x; 
        ans+=x; 
    }

    cout<<ans<<'\n'; 

    return 0;
}