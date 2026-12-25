#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int d; cin>>d;

    string s;
    cin>>s;

    string t=s; 
    sort(t.begin(), t.end()); 

    int k=0; 

    while (t!=s) {
        next_permutation(t.begin(), t.end());
        k++;
    }

    cout<<k%d<<'\n';

    return 0; 
}
