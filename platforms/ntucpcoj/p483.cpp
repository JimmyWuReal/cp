#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 

    vector<long long> b(N+3, 0); 
    while (Q--) {
        long long l, r, x, d; cin>>l>>r>>x>>d; 

        b[l]+=x; 
        b[l+1]+=d-x; 
        b[r+1]-=x+(r-l+1)*d; 
        b[r+2]+=x+(r-l)*d; 
    }

    for (int i=1; i<=N; i++) b[i]+=b[i-1]; 
    for (int i=1; i<=N; i++) b[i]+=b[i-1]; 
    
    for (int i=1; i<=N; i++) {
        cout<<b[i]<<(i==N ? '\n' : ' '); 
    }

    return 0;
}