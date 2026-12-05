#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a, b; cin>>a>>b; 
    if (b>2*a) {
        cout<<-1<<'\n'; 
        return 0; 
    }

    double cur=0; 
    int cnt=0; 

    for (int i=0; i<50; i++) {
        if (cur<b) {
            cur+=a; 
            a/=2; 
            cnt++; 
        } else {
            cout<<cnt<<'\n'; 
            return 0; 
        }
    }

    cout<<-1<<'\n'; 

    return 0;
}