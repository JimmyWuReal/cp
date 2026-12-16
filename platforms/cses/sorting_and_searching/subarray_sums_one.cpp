#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, X; cin>>N>>X; 
    vector<int> a(N); 
    for (int &x : a) cin>>x; 

    long long cur=0; 

    long long ans=0; 
    int left=0; 

    for (int i=0; i<N; i++) {
        cur+=a[i]; 
        while (cur>X && left<=i) {
            cur-=a[left]; 
            left++; 
        }

        if (cur==X) {
            ans++; 
        }
    }

    cout<<ans<<'\n'; 

    return 0;
}