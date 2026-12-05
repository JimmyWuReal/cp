#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin>>T; 

    while (T--) {
        int N; cin>>N; 
        string s; cin>>s; 

        char c=s[0]; 

        int cnt=0; 

        for (int i=0; i<N; i++) {
            if (s[i]==c) {
                cnt++; 
            } else {
                break; 
            }
        }

        cout<<cnt<<'\n'; 
    }

    return 0;
}