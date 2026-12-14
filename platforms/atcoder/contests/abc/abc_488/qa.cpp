#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t; cin>>s>>t; 
    string u; cin>>u; 

    if ((s[0]==u[0] || s[1]==u[0]) && (t[0]==u[1] || t[1]==u[1])) {
        cout<<"Yes\n"; 
    } else {
        cout<<"No\n"; 
    }

    return 0;
}