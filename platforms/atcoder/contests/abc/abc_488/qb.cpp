#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; cin>>s; 
    string res; 

    set<char> seen; 

    for (char c : s) {
        if (!seen.count(c)) {
            res.push_back(c); 
            seen.insert(c); 
        }
    }

    cout<<res<<'\n'; 

    return 0;
}