#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin>>T; 

    while (T--) {
        int x, k; cin>>x>>k; 

        int mx=(k/2)*5; 
        if (k%2==1) mx+=3; 

        int mn=(k/2)*3; 
        if (k%2==1) mn+=1; 

        if (x<mn || x>mx) {
            cout<<"NO"<<'\n'; 
        } else {
            cout<<"YES"<<'\n'; 
        }
    }

    return 0;
}