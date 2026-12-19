#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long sum=0; 
    int n; cin>>n; 
    while (n--) {
        long long x; cin>>x; 
        sum+=x; 
    }

    cout<<sum<<'\n'; 

    return 0;
}