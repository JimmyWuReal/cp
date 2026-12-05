#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    float a, b; cin>>a>>b; 
    a*=2.54; 

    if (a>b) {
        cout<<"A\n"; 
    } else {
        cout<<"B\n"; 
    }

    return 0;
}