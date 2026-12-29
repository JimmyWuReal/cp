#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N;

    vector<int> a(N), b(N);
    for (int &x : a) cin>>x; 
    for (int &x : b) cin>>x; 

    int res=0; 
    for (int i=0; i<N; i++) {
        int ans=0; 
        for (int j=0; j<N; j++) {
            if (a[(i+j)%N]==b[j]) ans++; 
        }
        res=max(res, ans); 
    }

    cout<<res<<'\n'; 

    return 0;
}
