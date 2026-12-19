#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 
    long long m=0; 

    while (N--) {
        long long x; cin>>x; 
        m=max(x, m); 
    }

    cout<<m<<'\n'; 

    return 0;
}